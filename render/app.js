// NovaCPP v5.0.3 Keynote Engine — Motion Choreography, Rolling Counters, Live Telemetry

(function initKeynoteV2() {
    const params = new URLSearchParams(window.location.search);
    const isStatic = params.get('static') === '1';
    if (isStatic) document.body.classList.add('static-mode');

    let currentIndex = 0;
    const slides = () => Array.from(document.querySelectorAll('.deck-slide'));

    function parseInitialSlide() {
        const qSlide = parseInt(params.get('slide') || '', 10);
        if (!Number.isNaN(qSlide) && qSlide >= 1) return qSlide - 1;
        const hash = window.location.hash || '';
        const m = /slide=(\d+)/.exec(hash);
        if (m) return Math.max(0, parseInt(m[1], 10) - 1);
        return 0;
    }

    function animateCounters(slideEl) {
        const counters = slideEl.querySelectorAll('[data-count-to]');
        counters.forEach(el => {
            const target = parseFloat(el.getAttribute('data-count-to') || '0');
            const decimals = parseInt(el.getAttribute('data-decimals') || '0', 10);
            const prefix = el.getAttribute('data-prefix') || '';
            const suffix = el.getAttribute('data-suffix') || '';

            if (isStatic || window.matchMedia('(prefers-reduced-motion: reduce)').matches) {
                el.textContent = prefix + target.toFixed(decimals) + suffix;
                return;
            }

            const duration = 760;
            const start = performance.now();
            function tick(now) {
                const t = Math.min(1, (now - start) / duration);
                // Expo-out easing
                const eased = t === 1 ? 1 : 1 - Math.pow(2, -10 * t);
                const val = target * eased;
                el.textContent = prefix + val.toFixed(decimals) + suffix;
                if (t < 1) requestAnimationFrame(tick);
            }
            requestAnimationFrame(tick);
        });
    }

    let telemetryTimer = null;

    async function refreshLiveTelemetry() {
        try {
            const res = await fetch('/api/telemetry', { cache: 'no-store' });
            if (!res.ok) return;
            const data = await res.json();
            const rssEl = document.getElementById('live-rss-mb');
            const upEl  = document.getElementById('live-uptime');
            const verEl = document.getElementById('live-version');
            if (rssEl && data.rss_mb != null) rssEl.textContent = `${Number(data.rss_mb).toFixed(2)} MB`;
            if (upEl  && data.uptime_s != null) upEl.textContent = `${data.uptime_s}s live`;
            if (verEl && data.version) verEl.textContent = `v${data.version}`;
        } catch (_) {}
    }

    function syncTelemetryPolling(slideIdx) {
        if (telemetryTimer) {
            clearInterval(telemetryTimer);
            telemetryTimer = null;
        }
        if (slideIdx === 8 && !isStatic) {
            refreshLiveTelemetry();
            telemetryTimer = setInterval(refreshLiveTelemetry, 1000);
        }
    }

    function updateNotes(idx) {
        const list = slides();
        const active = list[idx];
        const noteBody = document.getElementById('presenter-note-body');
        const noteTitle = document.getElementById('presenter-note-title');
        if (active && noteBody) {
            noteBody.textContent = active.getAttribute('data-note') || '';
            if (noteTitle) {
                noteTitle.textContent = `Slide ${String(idx + 1).padStart(2, '0')} / ${list.length} · ${active.getAttribute('data-title') || ''}`;
            }
        }
    }

    function goTo(index, direction = 1) {
        const list = slides();
        if (!list.length) return;
        const next = Math.max(0, Math.min(list.length - 1, index));
        currentIndex = next;

        list.forEach((el, i) => {
            el.classList.remove('is-active', 'from-left');
            if (i === next) {
                if (direction < 0) el.classList.add('from-left');
                void el.offsetWidth; // trigger directional transition cleanly
                el.classList.add('is-active');
                animateCounters(el);
            }
        });

        const counter = document.getElementById('deck-counter');
        if (counter) counter.textContent = `${String(next + 1).padStart(2, '0')} / ${String(list.length).padStart(2, '0')}`;

        const bar = document.getElementById('deck-progress-bar');
        if (bar) bar.style.width = `${((next + 1) / list.length) * 100}%`;

        document.querySelectorAll('.overview-card').forEach((card, i) => {
            card.classList.toggle('current', i === next);
        });

        updateNotes(next);
        syncTelemetryPolling(next);

        if (!isStatic && window.history && window.history.replaceState) {
            window.history.replaceState(null, '', `#slide=${next + 1}`);
        }
    }

    window.deckNext = () => goTo(currentIndex + 1, 1);
    window.deckPrev = () => goTo(currentIndex - 1, -1);
    window.deckGo   = (idx) => {
        window.deckToggleOverview(false);
        goTo(idx, idx >= currentIndex ? 1 : -1);
    };

    window.deckToggleOverview = (force) => {
        const el = document.getElementById('overview-overlay');
        if (!el) return;
        const show = typeof force === 'boolean' ? force : !el.classList.contains('open');
        el.classList.toggle('open', show);
    };

    window.deckToggleNotes = () => {
        const el = document.getElementById('notes-drawer');
        if (el) el.classList.toggle('open');
    };

    window.deckToggleVideo = (force) => {
        const el = document.getElementById('video-overlay');
        if (!el) return;
        const show = typeof force === 'boolean' ? force : !el.classList.contains('open');
        el.classList.toggle('open', show);
        const vid = document.getElementById('trailer-video-el');
        if (vid) {
            vid.onended = () => window.deckToggleVideo(false);
            if (show) {
                if (!vid.getAttribute('src') && vid.dataset.src) {
                    vid.setAttribute('src', vid.dataset.src);
                }
                vid.currentTime = 0;
                vid.play().catch(() => {});
            } else {
                vid.pause();
            }
        }
    };

    window.deckFullscreen = () => {
        if (!document.fullscreenElement) document.documentElement.requestFullscreen?.().catch(() => {});
        else document.exitFullscreen?.().catch(() => {});
    };

    document.addEventListener('keydown', (e) => {
        const tag = document.activeElement ? document.activeElement.tagName : '';
        if (tag === 'INPUT' || tag === 'TEXTAREA') return;

        const videoOverlay = document.getElementById('video-overlay');
        const videoOpen = !!(videoOverlay && videoOverlay.classList.contains('open'));

        // Video player controls when fullscreen trailer is open
        if (videoOpen) {
            const vid = document.getElementById('trailer-video-el');
            if (e.key === ' ') {
                e.preventDefault();
                if (vid) {
                    if (vid.paused) vid.play().catch(() => {});
                    else vid.pause();
                }
                return;
            }
            if (/^[0-9]$/.test(e.key)) {
                e.preventDefault();
                const section = parseInt(e.key, 10);
                if (vid) {
                    const seekToSection = () => {
                        if (Number.isFinite(vid.duration) && vid.duration > 0) {
                            vid.currentTime = (section / 10) * vid.duration;
                        }
                    };
                    if (Number.isFinite(vid.duration) && vid.duration > 0) seekToSection();
                    else vid.addEventListener('loadedmetadata', seekToSection, { once: true });
                }
                return;
            }
            if (e.key === 'ArrowRight') {
                e.preventDefault();
                if (vid && Number.isFinite(vid.duration)) vid.currentTime = Math.min(vid.duration, vid.currentTime + 5);
                return;
            }
            if (e.key === 'ArrowLeft') {
                e.preventDefault();
                if (vid) vid.currentTime = Math.max(0, vid.currentTime - 5);
                return;
            }
            if (e.key === 'v' || e.key === 'V' || e.key === 'Escape') {
                e.preventDefault();
                window.deckToggleVideo(false);
                return;
            }
            if (e.key === 'f' || e.key === 'F') {
                window.deckFullscreen();
                return;
            }
            return;
        }

        if (e.key === 'ArrowRight' || e.key === ' ' || e.key === 'PageDown') {
            e.preventDefault();
            window.deckNext();
        } else if (e.key === 'ArrowLeft' || e.key === 'PageUp') {
            e.preventDefault();
            window.deckPrev();
        } else if (/^[1-9]$/.test(e.key)) {
            window.deckGo(parseInt(e.key, 10) - 1);
        } else if (e.key === '0') {
            window.deckGo(9);
        } else if (e.key === 'g' || e.key === 'G') {
            window.deckToggleOverview();
        } else if (e.key === 'n' || e.key === 'N') {
            window.deckToggleNotes();
        } else if (e.key === 'v' || e.key === 'V') {
            window.deckToggleVideo();
        } else if (e.key === 'f' || e.key === 'F') {
            window.deckFullscreen();
        } else if (e.key === 'Escape') {
            window.deckToggleOverview(false);
            window.deckToggleVideo(false);
            const nd = document.getElementById('notes-drawer');
            if (nd) nd.classList.remove('open');
        }
    });

    // Touch Swipe Support
    let touchStartX = 0;
    window.addEventListener('touchstart', (e) => { touchStartX = e.touches[0].clientX; }, { passive: true });
    window.addEventListener('touchend', (e) => {
        const dx = e.changedTouches[0].clientX - touchStartX;
        if (Math.abs(dx) > 55) {
            if (dx < 0) window.deckNext();
            else window.deckPrev();
        }
    }, { passive: true });

    function boot() {
        goTo(parseInitialSlide(), 1);
        refreshLiveTelemetry();
    }

    if (document.readyState === 'loading') document.addEventListener('DOMContentLoaded', boot);
    else boot();
})();
