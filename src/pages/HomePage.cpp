#include "pages/HomePage.hpp"
#include "pages/SlidesPart1.hpp"
#include "pages/SlidesPart2.hpp"

void renderHomePage(np::RenderContext& np) {
    np << "<div class='deck-shell'>";

    renderSlides1To5(np);
    renderSlides6To10(np);

    // Bottom Progress Hairline & Minimal Controls
    np << R"html(
        <div id="deck-progress-bar" class="deck-progress-bar" style="width:10%;"></div>

        <footer class="deck-footer">
            <div style="display:flex; align-items:center; gap:10px;">
                <strong style="color:var(--ink);">NovaCPP v5.0.3</strong>
                <span>&middot;</span>
                <span>Team Nova &middot; Anurag Yadav</span>
            </div>

            <div class="deck-controls">
                <button type="button" class="ctrl-btn" onclick="window.deckPrev()" title="Previous (Left Arrow)">&larr;</button>
                <span id="deck-counter" class="mono" style="padding:0 8px; color:var(--ink); font-weight:600;">01 / 10</span>
                <button type="button" class="ctrl-btn" onclick="window.deckNext()" title="Next (Right Arrow / Space)">&rarr;</button>
                <button type="button" class="ctrl-btn" onclick="window.deckToggleOverview()" title="Slide Grid (G)">Grid (G)</button>
                <button type="button" class="ctrl-btn" onclick="window.deckToggleNotes()" title="Presenter Notes (N)">Notes (N)</button>
                <button type="button" class="ctrl-btn" onclick="window.deckFullscreen()" title="Fullscreen (F)">FS (F)</button>
            </div>
        </footer>

        <!-- Slide Overview Grid Overlay (G) -->
        <div id="overview-overlay" class="overlay-backdrop" onclick="if(event.target===this) window.deckToggleOverview(false)">
            <div class="overview-modal">
                <div style="display:flex; justify-content:space-between; align-items:center;">
                    <strong style="font-family:var(--font-display); font-size:1.3rem;">Slide Overview: NovaCPP v5.0.3</strong>
                    <button type="button" class="ctrl-btn" onclick="window.deckToggleOverview(false)">Close (Esc)</button>
                </div>
                <div class="overview-grid">
                    <button type="button" class="overview-card" onclick="window.deckGo(0)"><div class="stat-label">01 &middot; Intro</div><strong>NovaCPP v5.0.3</strong></button>
                    <button type="button" class="overview-card" onclick="window.deckGo(1)"><div class="stat-label">02 &middot; Problem</div><strong>The Modern Stack Tax</strong></button>
                    <button type="button" class="overview-card" onclick="window.deckGo(2)"><div class="stat-label">03 &middot; Architecture</div><strong>One Binary. Whole Stack.</strong></button>
                    <button type="button" class="overview-card" onclick="window.deckGo(3)"><div class="stat-label">04 &middot; New in v5</div><strong>.nova SFC + 0ms Signals</strong></button>
                    <button type="button" class="overview-card" onclick="window.deckGo(4)"><div class="stat-label">05 &middot; AI Core</div><strong>NovaGraph &amp; 0.49 µs SSE</strong></button>
                    <button type="button" class="overview-card" onclick="window.deckGo(5)"><div class="stat-label">06 &middot; Feasibility</div><strong>Benchmarks &amp; Trade-Off</strong></button>
                    <button type="button" class="overview-card" onclick="window.deckGo(6)"><div class="stat-label">07 &middot; Proof</div><strong>Real Deployed Apps &amp; QoS</strong></button>
                    <button type="button" class="overview-card" onclick="window.deckGo(7)"><div class="stat-label">08 &middot; AI DX</div><strong>22 Skills Across 7 IDEs</strong></button>
                    <button type="button" class="overview-card" onclick="window.deckGo(8)"><div class="stat-label">09 &middot; Reveal</div><strong>One More Thing (Live)</strong></button>
                    <button type="button" class="overview-card" onclick="window.deckGo(9)"><div class="stat-label">10 &middot; Closing</div><strong>Build Without the Tax</strong></button>
                </div>
            </div>
        </div>

        <!-- Presenter Notes Drawer (N) -->
        <aside id="notes-drawer" class="notes-drawer">
            <div style="display:flex; justify-content:space-between; align-items:center; margin-bottom:8px;">
                <span id="presenter-note-title" class="mono" style="font-size:0.74rem; color:#93C5FD;">Slide 01 / 10</span>
                <button type="button" class="ctrl-btn" style="background:transparent; color:#94A3B8; border-color:rgba(255,255,255,0.2);" onclick="window.deckToggleNotes()">Close</button>
            </div>
            <p id="presenter-note-body" style="margin:0; font-size:0.88rem; line-height:1.55; color:#E2E8F0;"></p>
        </aside>

        <!-- Secret Fullscreen Trailer Overlay (Press V to Play / V again to Return) -->
        <div id="video-overlay" class="video-fullscreen-overlay">
            <video id="trailer-video-el" preload="none" playsinline data-src="/assets/trailer.mp4"></video>
        </div>
    </div>
    )html";
}
