#pragma once
#include "novacpp/html.hpp"

inline void renderSlides6To10(np::RenderContext& np) {
    // =========================================================================
    // SLIDE 06 - LIVE v5.0.3 BENCHMARKS & 100,000 USERS CLOUD COST
    // =========================================================================
    np << R"html(
    <section class="deck-slide" data-title="Measured Performance & Cloud Cost" data-note="Share our fresh v5.0.3 live benchmarks and the killer 100,000 users/month cost comparison: 7.17x smaller JS (9.49 KB), 5x lower loaded RAM (11.5 MB vs 57.7 MB Node), 7,928 req/s full-page speed, 10,022 req/s Kubernetes probes, and $9.50/month vs $154/month for 100,000 monthly users (up to 94% savings).">
        <div class="slide-chrome">
            <div class="slide-brand">
                <img src="/assets/logo.png" alt="NovaCPP" />
                <span class="slide-kicker">06 &middot; Measured Performance &amp; Cloud Cost</span>
            </div>
            <span class="slide-tag">Live v5.0.3 Benchmarks</span>
        </div>

        <div class="slide-body">
            <div>
                <h2 class="h-slide">
                    <span class="k-mask" style="--d:0"><span>Faster pages. <span class="accent">93.8% lower cloud bills.</span></span></span>
                </h2>
                <p class="lead k-reveal" style="--d:1">
                    Measured live on NovaCPP v5.0.3 (11,300+ requests) and modeled for <strong>100,000 monthly active users</strong>.
                </p>
            </div>

            <!-- Scale-True Animated Bar Comparisons -->
            <div class="grid-3 k-reveal" style="--d:2">
                <div class="panel">
                    <div style="display:flex; justify-content:space-between; align-items:baseline; margin-bottom:14px;">
                        <span class="stat-label" style="margin:0;">Browser Download</span>
                        <span class="mono accent" style="font-weight:700; font-size:0.88rem;">7.17x smaller</span>
                    </div>
                    <div class="bar-group">
                        <div class="bar-row">
                            <div class="bar-meta"><span class="accent">NovaCPP v5.0.3</span><span class="mono" data-count-to="9.49" data-decimals="2" data-suffix=" KB">9.49 KB</span></div>
                            <div class="bar-track"><div class="k-bar-fill bar-nova" style="width:14.0%; --d:2;"></div></div>
                        </div>
                        <div class="bar-row">
                            <div class="bar-meta"><span style="color:var(--ink-2);">Svelte 5</span><span class="mono">16.79 KB</span></div>
                            <div class="bar-track"><div class="k-bar-fill bar-comp" style="width:24.7%; --d:3;"></div></div>
                        </div>
                        <div class="bar-row">
                            <div class="bar-meta"><span style="color:var(--ink-2);">React 19</span><span class="mono">68.02 KB</span></div>
                            <div class="bar-track"><div class="k-bar-fill bar-comp" style="width:100%; --d:4;"></div></div>
                        </div>
                    </div>
                </div>

                <div class="panel">
                    <div style="display:flex; justify-content:space-between; align-items:baseline; margin-bottom:14px;">
                        <span class="stat-label" style="margin:0;">Loaded Server RAM</span>
                        <span class="mono accent" style="font-weight:700; font-size:0.88rem;">5.0x lower</span>
                    </div>
                    <div class="bar-group">
                        <div class="bar-row">
                            <div class="bar-meta"><span class="accent">NovaCPP (Loaded)</span><span class="mono" data-count-to="11.50" data-decimals="2" data-suffix=" MB">11.50 MB</span></div>
                            <div class="bar-track"><div class="k-bar-fill bar-nova" style="width:19.9%; --d:2;"></div></div>
                        </div>
                        <div class="bar-row">
                            <div class="bar-meta"><span style="color:var(--ink-2);">NovaCPP (Private)</span><span class="mono">6.99 MB</span></div>
                            <div class="bar-track"><div class="k-bar-fill bar-nova" style="width:12.1%; opacity:0.55; --d:3;"></div></div>
                        </div>
                        <div class="bar-row">
                            <div class="bar-meta"><span style="color:var(--ink-2);">Node.js (Loaded)</span><span class="mono">57.74 MB</span></div>
                            <div class="bar-track"><div class="k-bar-fill bar-comp" style="width:100%; --d:4;"></div></div>
                        </div>
                    </div>
                </div>

                <div class="panel">
                    <div style="display:flex; justify-content:space-between; align-items:baseline; margin-bottom:14px;">
                        <span class="stat-label" style="margin:0;">100K Users Cloud Cost</span>
                        <span class="mono emerald" style="font-weight:700; font-size:0.88rem;">93.8% saved</span>
                    </div>
                    <div class="bar-group">
                        <div class="bar-row">
                            <div class="bar-meta"><span class="emerald">NovaCPP (1 Pod)</span><span class="mono">$9.50/mo &middot; $114/yr</span></div>
                            <div class="bar-track"><div class="k-bar-fill" style="background:var(--emerald); width:6.2%; --d:2;"></div></div>
                        </div>
                        <div class="bar-row">
                            <div class="bar-meta"><span class="accent">NovaCPP (HA K8s)</span><span class="mono">$43.00/mo &middot; $516/yr</span></div>
                            <div class="bar-track"><div class="k-bar-fill bar-nova" style="width:27.9%; --d:3;"></div></div>
                        </div>
                        <div class="bar-row">
                            <div class="bar-meta"><span style="color:var(--ink-2);">React + Node + AI</span><span class="mono">$154.00/mo &middot; $1,848/yr</span></div>
                            <div class="bar-track"><div class="k-bar-fill bar-comp" style="width:100%; --d:4;"></div></div>
                        </div>
                    </div>
                </div>
            </div>

            <div class="panel-cobalt k-reveal" style="--d:3; padding:12px 20px; display:flex; flex-wrap:wrap; align-items:center; justify-content:space-between; gap:12px;">
                <span style="font-size:0.88rem; font-weight:600; color:var(--ink);">
                    100,000 Users Savings Math:
                    <span class="mono" style="color:var(--ink-2); font-weight:500;">($154.00 - $9.50) / $154.00 =</span>
                    <strong class="emerald">93.8% Savings</strong>
                </span>
                <span class="mono" style="font-size:0.86rem; font-weight:700; color:var(--cobalt);">
                    Save $144.50 / month &nbsp;&middot;&nbsp; Save $1,734 / year
                </span>
            </div>

            <div class="stat-strip k-reveal" style="--d:3">
                <div class="stat-cell">
                    <div class="stat-label">Full Page Speed (GET /)</div>
                    <div class="stat-val accent">7,928 req/s</div>
                    <div class="stat-sub">0.34 ms single-user &middot; 1.83 ms p50</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">JSON API Speed</div>
                    <div class="stat-val">8,852 req/s</div>
                    <div class="stat-sub">0.18 ms single-user &middot; 1.59 ms p50</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Kubernetes Probes</div>
                    <div class="stat-val emerald">10,022 req/s</div>
                    <div class="stat-sub">1.45 ms p50 on /readyz &amp; /healthz</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Server Binary Size</div>
                    <div class="stat-val">1.60 MB</div>
                    <div class="stat-sub">Entire full-stack app in 1 file</div>
                </div>
            </div>

            <div class="mono" style="font-size:0.72rem; color:var(--ink-3); text-align:center;">
                Windows 11 x64 &middot; Ryzen 5 4600H &middot; MSVC Release /O2 &middot; 100K MAU = 500K sessions / 3M reqs/mo (Render + Vercel public pricing, excl. LLM tokens).
            </div>
        </div>
        <div></div>
    </section>
    )html";

    // =========================================================================
    // SLIDE 07 - REAL DEPLOYED APPS & BUILT-IN KUBERNETES SCALING
    // =========================================================================
    np << R"html(
    <section class="deck-slide" data-title="Real Apps & Cloud Scale" data-note="Show judges real proof: two complete apps already built on NovaCPP (a 12 MB ChatGPT-style AI app and a full 1:1 YouTube Clone deployed live on Render at youtube-clone-cpp.onrender.com), backed by 1-deployment Docker and built-in Kubernetes scaling.">
        <div class="slide-chrome">
            <div class="slide-brand">
                <img src="/assets/logo.png" alt="NovaCPP" />
                <span class="slide-kicker">07 &middot; Real Apps &amp; Scalability</span>
            </div>
            <span class="slide-tag">22/22 Tests Passing &middot; Live on Cloud</span>
        </div>

        <div class="slide-body">
            <div>
                <h2 class="h-slide">
                    <span class="k-mask" style="--d:0"><span>Proven with real apps. <span class="accent">Built to scale.</span></span></span>
                </h2>
                <p class="lead k-reveal" style="--d:1">
                    One deployment to go live, with built-in Kubernetes probes, Redis scaling, and automatic crash recovery.
                </p>
            </div>

            <div class="split-even k-reveal" style="--d:2">
                <div class="panel" style="display:flex; flex-direction:column; gap:10px;">
                    <div style="display:flex; justify-content:space-between; align-items:center;">
                        <span class="stat-label" style="margin:0; color:var(--cobalt);">Live App 01 &middot; AI Assistant</span>
                        <span class="slide-tag">12.0 MB RAM</span>
                    </div>
                    <strong style="font-size:1.25rem;">ChatGPT-Style OpenRouter Web App</strong>
                    <p style="margin:0; font-size:0.88rem; color:var(--ink-2); line-height:1.55;">
                        Full dark/light 2-pane chat interface with instant model switching, formatted Markdown answers, snowfall animation, and saved SQLite chat history, running in just <strong>12.0 MB</strong> of RAM.
                    </p>
                </div>

                <div class="panel" style="display:flex; flex-direction:column; gap:10px;">
                    <div style="display:flex; justify-content:space-between; align-items:center;">
                        <span class="stat-label" style="margin:0; color:var(--emerald);">Live App 02 &middot; Deployed on Render</span>
                        <span class="slide-tag">1:1 Full Clone</span>
                    </div>
                    <strong style="font-size:1.25rem;">Full 1:1 YouTube Clone in C++</strong>
                    <p style="margin:0; font-size:0.88rem; color:var(--ink-2); line-height:1.55;">
                        Complete YouTube replica built natively with NovaCPP and deployed live in a single container, featuring responsive video feeds, watch pages, search, and interactive playback UI.
                    </p>
                    <a href="https://youtube-clone-cpp.onrender.com/" target="_blank" class="mono" style="font-size:0.8rem; color:var(--cobalt); text-decoration:underline; text-underline-offset:3px; width:fit-content;">youtube-clone-cpp.onrender.com</a>
                </div>
            </div>

            <div class="stat-strip k-reveal" style="--d:3">
                <div class="stat-cell">
                    <div class="stat-label">Single Deployment</div>
                    <div class="stat-val emerald">1 Docker</div>
                    <div class="stat-sub">Frontend, API, DB &amp; AI in one image</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Horizontal Scale</div>
                    <div class="stat-val accent">Kubernetes</div>
                    <div class="stat-sub">Built-in /healthz, /readyz &amp; Redis sync</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Reliability</div>
                    <div class="stat-val" style="font-size:1.45rem; padding-top:4px;">Auto-Restart</div>
                    <div class="stat-sub">Built-in crash watchdog &amp; safe shutdown</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Test Coverage</div>
                    <div class="stat-val" data-count-to="22" data-decimals="0" data-suffix=" / 22">22 / 22</div>
                    <div class="stat-sub">All automated C++ &amp; v5 checks passing</div>
                </div>
            </div>
        </div>
        <div></div>
    </section>
    )html";

    // =========================================================================
    // SLIDE 08 - AI-NATIVE CODING: 22 BUILT-IN SKILLS ACROSS 7 IDES
    // =========================================================================
    np << R"html(
    <section class="deck-slide" data-title="Built for AI Coding Tools" data-note="Explain simply: developers today use Cursor, Claude, and Copilot. NovaCPP ships 22 built-in instruction guides so AI coding tools automatically write clean, bug-free, mobile-friendly C++ apps on the first try.">
        <div class="slide-chrome">
            <div class="slide-brand">
                <img src="/assets/logo.png" alt="NovaCPP" />
                <span class="slide-kicker">08 &middot; Built for AI Coding</span>
            </div>
            <span class="slide-tag">22 Skills &middot; 7 AI Editors</span>
        </div>

        <div class="slide-body">
            <div>
                <h2 class="h-slide">
                    <span class="k-mask" style="--d:0"><span>Built for humans <span class="accent">and AI coding assistants.</span></span></span>
                </h2>
                <p class="lead k-reveal" style="--d:1">
                    Every new project includes 22 built-in guides so AI tools like Cursor, Claude, Antigravity, and Copilot write clean, responsive C++ apps automatically.
                </p>
            </div>

            <div class="panel k-reveal" style="--d:2; padding:6px 18px;">
                <table class="k-table">
                    <thead>
                        <tr>
                            <th>What AI Tools Learn Automatically</th>
                            <th>Why It Matters</th>
                            <th>Status</th>
                        </tr>
                    </thead>
                    <tbody>
                        <tr>
                            <td><strong>Clean Folder Structure</strong></td>
                            <td>Keeps pages, components, routes, and database code neatly organized instead of one giant file</td>
                            <td class="hi">Built-in</td>
                        </tr>
                        <tr>
                            <td><strong>Clean Phone &amp; Desktop UI</strong></td>
                            <td>Prevents generic AI-looking pages, ensures mobile touch targets, clean wrapping, and crisp contrast</td>
                            <td class="hi">v2.1 Rules</td>
                        </tr>
                        <tr>
                            <td><strong>Security &amp; Memory Safety</strong></td>
                            <td>Enforces safe HTML escaping, SQL injection protection, and crash-free component lifecycles</td>
                            <td class="hi">Verified</td>
                        </tr>
                        <tr>
                            <td><strong>Works Across 7 Editors</strong></td>
                            <td>Auto-configured for Antigravity, Claude Code, Cursor, GitHub Copilot, and Windsurf</td>
                            <td class="hi">22 Skills</td>
                        </tr>
                    </tbody>
                </table>
            </div>

            <div class="stat-strip k-reveal" style="--d:3">
                <div class="stat-cell">
                    <div class="stat-label">Built-in Guides</div>
                    <div class="stat-val accent" data-count-to="22" data-decimals="0" data-suffix=" Skills">22 Skills</div>
                    <div class="stat-sub">Shipped inside every new project</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Supported Editors</div>
                    <div class="stat-val" data-count-to="7" data-decimals="0" data-suffix=" AI IDEs">7 AI IDEs</div>
                    <div class="stat-sub">Cursor, Claude, Antigravity &amp; Copilot</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Quality Checks</div>
                    <div class="stat-val emerald">9 / 9</div>
                    <div class="stat-sub">Every skill passes all validation gates</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Zero Manual Setup</div>
                    <div class="stat-val" data-count-to="137" data-decimals="0" data-suffix=" Files">137 Files</div>
                    <div class="stat-sub">Auto-generated IDE rules on project init</div>
                </div>
            </div>
        </div>
        <div></div>
    </section>
    )html";

    // =========================================================================
    // SLIDE 09 - ONE MORE THING (LIVE SELF-HOSTED PROOF)
    // =========================================================================
    np << R"html(
    <section class="deck-slide" data-title="One More Thing" data-note="Pause for 2 seconds. Tell the judges: there is no PowerPoint and no Node.js running here. This entire presentation, every animation, and the live memory readout on screen is running natively inside NovaCPP v5.0.3 right now.">
        <div class="slide-chrome">
            <div class="slide-brand">
                <img src="/assets/logo.png" alt="NovaCPP" />
                <span class="slide-kicker">09 &middot; One More Thing</span>
            </div>
            <span class="slide-tag">Live Proof</span>
        </div>

        <div class="slide-body" style="align-items:center; text-align:center;">
            <div style="max-width:780px;">
                <h2 class="h-hero" style="font-size:clamp(2.4rem, 4.6vw, 4rem);">
                    <span class="k-mask" style="--d:0"><span>This presentation is running</span></span>
                    <span class="k-mask" style="--d:1"><span class="accent">natively in NovaCPP v5.0.3.</span></span>
                </h2>
                <p class="lead k-reveal" style="--d:2; margin-left:auto; margin-right:auto;">
                    No PowerPoint. No Node.js server. Every slide, animation, and live demo you just saw is running right now inside one single C++17 app.
                </p>
            </div>

            <div class="stat-strip k-reveal" style="--d:3; width:100%; max-width:920px; text-align:left; background:var(--surface); border-radius:14px; border:1px solid var(--line);">
                <div class="stat-cell">
                    <div class="stat-label">Live App Memory</div>
                    <div id="live-rss-mb" class="stat-val accent">-- MB</div>
                    <div class="stat-sub">Actual RAM used right now</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Live Uptime</div>
                    <div id="live-uptime" class="stat-val">--s</div>
                    <div class="stat-sub">Direct from C++ server</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Version</div>
                    <div id="live-version" class="stat-val">v5.0.3</div>
                    <div class="stat-sub">Single native executable</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Browser JS</div>
                    <div class="stat-val emerald">9.49 KB</div>
                    <div class="stat-sub">8.26 KB with Brotli</div>
                </div>
            </div>
        </div>
        <div></div>
    </section>
    )html";

    // =========================================================================
    // SLIDE 10 - CLOSING
    // =========================================================================
    np << R"html(
    <section class="deck-slide" data-title="Start Building" data-note="Close cleanly with the one command to start a NovaCPP project, thank the judges on behalf of Team Nova (Anurag Yadav), and invite questions.">
        <div class="slide-chrome">
            <div class="slide-brand">
                <img src="/assets/logo.png" alt="NovaCPP" />
                <span class="slide-kicker">10 &middot; Get Started</span>
            </div>
            <span class="slide-tag">Team Nova</span>
        </div>

        <div class="slide-body" style="align-items:center; text-align:center;">
            <img class="k-reveal" style="--d:0; height:52px; width:auto;" src="/assets/logo.png" alt="NovaCPP Logo" />

            <h2 class="h-hero" style="font-size:clamp(2.4rem, 4.8vw, 4.2rem);">
                <span class="k-mask" style="--d:1"><span>One binary. One deployment.</span></span>
                <span class="k-mask" style="--d:2"><span class="accent">The future of web engineering.</span></span>
            </h2>

            <div class="code-box k-reveal" style="--d:3; padding:16px 28px; font-size:clamp(0.92rem, 1.3vw, 1.12rem); display:inline-flex; align-items:center; gap:12px;">
                <span class="code-dim">$</span>
                <span>npx create-novacpp@latest my-app</span>
            </div>

            <div class="k-reveal" style="--d:4; display:flex; flex-wrap:wrap; justify-content:center; gap:24px; font-family:var(--font-mono); font-size:0.86rem; margin-top:6px;">
                <a href="https://github.com/CfRadar/NovaCPP" target="_blank" style="display:inline-flex; align-items:center; gap:8px; color:var(--cobalt); text-decoration:underline; text-underline-offset:4px;">
                    <svg width="17" height="17" viewBox="0 0 24 24" fill="#0B0F17" aria-hidden="true"><path d="M12 .5C5.65.5.5 5.65.5 12c0 5.08 3.29 9.39 7.86 10.91.57.1.78-.25.78-.55 0-.27-.01-1.15-.02-2.08-3.2.7-3.88-1.36-3.88-1.36-.52-1.33-1.28-1.68-1.28-1.68-1.05-.72.08-.7.08-.7 1.16.08 1.77 1.19 1.77 1.19 1.03 1.77 2.7 1.26 3.36.96.1-.75.4-1.26.73-1.55-2.55-.29-5.24-1.28-5.24-5.68 0-1.26.45-2.28 1.19-3.09-.12-.29-.52-1.46.11-3.04 0 0 .97-.31 3.18 1.18a11.1 11.1 0 0 1 5.8 0c2.21-1.49 3.18-1.18 3.18-1.18.63 1.58.23 2.75.11 3.04.74.81 1.19 1.83 1.19 3.09 0 4.41-2.69 5.39-5.26 5.67.42.36.79 1.07.79 2.16 0 1.56-.01 2.82-.01 3.2 0 .31.21.66.79.55A11.51 11.51 0 0 0 23.5 12C23.5 5.65 18.35.5 12 .5z"/></svg>
                    <span>github.com/CfRadar/NovaCPP</span>
                </a>
                <a href="https://nova-documentation.vercel.app/" target="_blank" style="display:inline-flex; align-items:center; gap:8px; color:var(--ink-2); text-decoration:underline; text-underline-offset:4px;">
                    <svg width="17" height="17" viewBox="0 0 24 24" fill="none" stroke="#059669" stroke-width="2" stroke-linecap="round" stroke-linejoin="round" aria-hidden="true"><path d="M14 2H6a2 2 0 0 0-2 2v16a2 2 0 0 0 2 2h12a2 2 0 0 0 2-2V8z"/><polyline points="14 2 14 8 20 8"/><line x1="8" y1="13" x2="16" y2="13"/><line x1="8" y1="17" x2="13" y2="17"/></svg>
                    <span>nova-documentation.vercel.app</span>
                </a>
                <a href="https://www.npmjs.com/package/create-novacpp" target="_blank" style="display:inline-flex; align-items:center; gap:8px; color:var(--ink-2); text-decoration:underline; text-underline-offset:4px;">
                    <svg width="17" height="17" viewBox="0 0 24 24" fill="none" aria-hidden="true"><rect x="2" y="2" width="20" height="20" rx="2.5" stroke="#CB3837" stroke-width="2.2"/><path d="M7 17V7h10v10h-3v-7h-2v7H7z" fill="#CB3837"/></svg>
                    <span>npmjs.com/package/create-novacpp</span>
                </a>
            </div>

            <div class="k-reveal" style="--d:5; margin-top:16px; color:var(--ink-3); font-size:0.9rem;">
                <strong style="color:var(--ink);">Team Nova</strong> &middot; Anurag Yadav &middot; Thank you. Questions?
            </div>
        </div>
        <div></div>
    </section>
    )html";
}
