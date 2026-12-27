#pragma once
#include "novacpp/html.hpp"

inline void renderSlides1To5(np::RenderContext& np) {
    // =========================================================================
    // SLIDE 01 - TITLE (Team Nova · Anurag Yadav)
    // =========================================================================
    np << R"html(
    <section class="deck-slide" data-title="NovaCPP v5.0.3" data-note="Introduce NovaCPP v5.0.3: native C++ speed, easy modern web development, built-in AI, and just ONE deployment instead of four. Built by Anurag Yadav (Team Nova).">
        <div class="title-slash" aria-hidden="true">
            <svg viewBox="0 0 600 900" preserveAspectRatio="none">
                <polygon points="240,0 600,0 600,900 40,900" fill="rgba(29, 78, 216, 0.05)"/>
                <polygon points="350,0 600,0 600,900 175,900" fill="rgba(29, 78, 216, 0.08)"/>
                <polygon points="460,0 600,0 600,900 300,900" fill="rgba(225, 29, 72, 0.14)"/>
            </svg>
        </div>

        <div class="slide-chrome" style="position:relative; z-index:2;">
            <div class="slide-brand">
                <img src="/assets/logo.png" alt="NovaCPP Logo" />
                <span class="slide-kicker">v5.0.3 &middot; Production Release</span>
            </div>
            <span class="slide-tag">01 / 10</span>
        </div>

        <div class="slide-body" style="position:relative; z-index:2;">
            <div class="split-2">
                <div>
                    <h1 class="h-hero">
                        <span class="k-mask" style="--d:0"><span>Nova<span class="accent">CPP</span></span></span>
                    </h1>
                    <p class="lead k-reveal" style="--d:2; font-size:clamp(1.1rem, 1.55vw, 1.38rem); max-width:34ch;">
                        Frontend, backend, database, and AI in one C++17 app. One binary, one deployment, built to scale.
                    </p>
                    <div class="accent-rule k-reveal" style="--d:3"></div>

                    <div class="k-reveal" style="--d:4; display:flex; flex-direction:column; gap:12px; margin-top:28px; font-family:var(--font-mono); font-size:0.86rem;">
                        <a href="https://github.com/CfRadar/NovaCPP" target="_blank" style="display:inline-flex; align-items:center; gap:10px; color:var(--cobalt); text-decoration:underline; text-underline-offset:4px; width:fit-content;">
                            <svg width="18" height="18" viewBox="0 0 24 24" fill="#0B0F17" aria-hidden="true"><path d="M12 .5C5.65.5.5 5.65.5 12c0 5.08 3.29 9.39 7.86 10.91.57.1.78-.25.78-.55 0-.27-.01-1.15-.02-2.08-3.2.7-3.88-1.36-3.88-1.36-.52-1.33-1.28-1.68-1.28-1.68-1.05-.72.08-.7.08-.7 1.16.08 1.77 1.19 1.77 1.19 1.03 1.77 2.7 1.26 3.36.96.1-.75.4-1.26.73-1.55-2.55-.29-5.24-1.28-5.24-5.68 0-1.26.45-2.28 1.19-3.09-.12-.29-.52-1.46.11-3.04 0 0 .97-.31 3.18 1.18a11.1 11.1 0 0 1 5.8 0c2.21-1.49 3.18-1.18 3.18-1.18.63 1.58.23 2.75.11 3.04.74.81 1.19 1.83 1.19 3.09 0 4.41-2.69 5.39-5.26 5.67.42.36.79 1.07.79 2.16 0 1.56-.01 2.82-.01 3.2 0 .31.21.66.79.55A11.51 11.51 0 0 0 23.5 12C23.5 5.65 18.35.5 12 .5z"/></svg>
                            <span>github.com/CfRadar/NovaCPP</span>
                        </a>
                        <a href="https://www.npmjs.com/package/create-novacpp" target="_blank" style="display:inline-flex; align-items:center; gap:10px; color:var(--ink-2); text-decoration:underline; text-underline-offset:4px; width:fit-content;">
                            <svg width="18" height="18" viewBox="0 0 24 24" fill="none" aria-hidden="true"><rect x="2" y="2" width="20" height="20" rx="2.5" stroke="#CB3837" stroke-width="2.2"/><path d="M7 17V7h10v10h-3v-7h-2v7H7z" fill="#CB3837"/></svg>
                            <span>npm: create-novacpp@5.0.3</span>
                        </a>
                        <a href="https://nova-documentation.vercel.app/" target="_blank" style="display:inline-flex; align-items:center; gap:10px; color:var(--ink-2); text-decoration:underline; text-underline-offset:4px; width:fit-content;">
                            <svg width="18" height="18" viewBox="0 0 24 24" fill="none" stroke="#059669" stroke-width="2" stroke-linecap="round" stroke-linejoin="round" aria-hidden="true"><path d="M14 2H6a2 2 0 0 0-2 2v16a2 2 0 0 0 2 2h12a2 2 0 0 0 2-2V8z"/><polyline points="14 2 14 8 20 8"/><line x1="8" y1="13" x2="16" y2="13"/><line x1="8" y1="17" x2="13" y2="17"/></svg>
                            <span>nova-documentation.vercel.app</span>
                        </a>
                    </div>
                </div>

                <div class="k-reveal" style="--d:3; justify-self:end; text-align:right; padding-right:12px;">
                    <div class="slide-kicker" style="color:var(--cobalt); margin-bottom:8px;">Presented By</div>
                    <div style="font-family:var(--font-display); font-size:clamp(1.9rem, 3vw, 2.7rem); font-weight:800; letter-spacing:-0.03em;">Team Nova</div>
                    <div style="font-size:1.25rem; font-weight:600; color:var(--ink-2); margin-top:8px;">Anurag Yadav</div>
                    <div class="mono" style="font-size:0.78rem; color:var(--ink-3); margin-top:14px;">MIT Licensed &middot; ISO C++17</div>
                </div>
            </div>
        </div>
        <div></div>
    </section>
    )html";

    // =========================================================================
    // SLIDE 02 - PROBLEM: TOO MANY SERVERS FOR ONE APP
    // =========================================================================
    np << R"html(
    <section class="deck-slide" data-title="The Problem" data-note="Keep it simple for judges: today, building one AI web app forces you to build, pay for, and deploy 4 separate systems (React frontend, Node backend, database layer, and Python AI server).">
        <div class="slide-chrome">
            <div class="slide-brand">
                <img src="/assets/logo.png" alt="NovaCPP" />
                <span class="slide-kicker">02 &middot; The Problem</span>
            </div>
            <span class="slide-tag">4 Separate Deployments</span>
        </div>

        <div class="slide-body">
            <div>
                <h2 class="h-slide">
                    <span class="k-mask" style="--d:0"><span>Four separate systems to run <span class="coral">one app.</span></span></span>
                </h2>
                <p class="lead k-reveal" style="--d:1">
                    Today, shipping one modern AI web app means building, paying for, and maintaining four different stacks that constantly pass data back and forth.
                </p>
            </div>

            <div class="panel k-reveal" style="--d:2; padding:26px;">
                <svg viewBox="0 0 1100 170" style="width:100%; height:auto; display:block;" role="img" aria-label="Traditional 4-server architecture diagram">
                    <defs>
                        <marker id="arr-gray" viewBox="0 0 10 10" refX="8" refY="5" markerWidth="6" markerHeight="6" orient="auto-start-reverse">
                            <path d="M 0 1 L 10 5 L 0 9 z" fill="#94A3B8"/>
                        </marker>
                    </defs>
                    <rect x="10" y="28" width="215" height="112" rx="12" fill="#F8FAFC" stroke="#CBD5E1" stroke-width="1.5"/>
                    <text x="117" y="68" text-anchor="middle" font-family="Plus Jakarta Sans, sans-serif" font-weight="700" font-size="16" fill="#0B0F17">1. React Frontend</text>
                    <text x="117" y="94" text-anchor="middle" font-family="JetBrains Mono, monospace" font-size="12" fill="#64748B">68.02 KB download</text>
                    <text x="117" y="116" text-anchor="middle" font-family="Inter, sans-serif" font-size="12" fill="#64748B">Deploy #1 (Vercel)</text>

                    <line x1="230" y1="84" x2="294" y2="84" stroke="#94A3B8" stroke-width="2" marker-end="url(#arr-gray)"/>
                    <text x="262" y="72" text-anchor="middle" font-family="JetBrains Mono, monospace" font-size="11" fill="#64748B">API</text>

                    <rect x="302" y="28" width="215" height="112" rx="12" fill="#F8FAFC" stroke="#CBD5E1" stroke-width="1.5"/>
                    <text x="409" y="68" text-anchor="middle" font-family="Plus Jakarta Sans, sans-serif" font-weight="700" font-size="16" fill="#0B0F17">2. Node.js Server</text>
                    <text x="409" y="94" text-anchor="middle" font-family="JetBrains Mono, monospace" font-size="12" fill="#64748B">54.50 MB idle RAM</text>
                    <text x="409" y="116" text-anchor="middle" font-family="Inter, sans-serif" font-size="12" fill="#64748B">Deploy #2 (Backend)</text>

                    <line x1="522" y1="84" x2="586" y2="84" stroke="#94A3B8" stroke-width="2" marker-end="url(#arr-gray)"/>
                    <text x="554" y="72" text-anchor="middle" font-family="JetBrains Mono, monospace" font-size="11" fill="#64748B">SQL</text>

                    <rect x="594" y="28" width="215" height="112" rx="12" fill="#F8FAFC" stroke="#CBD5E1" stroke-width="1.5"/>
                    <text x="701" y="68" text-anchor="middle" font-family="Plus Jakarta Sans, sans-serif" font-weight="700" font-size="16" fill="#0B0F17">3. Database + ORM</text>
                    <text x="701" y="94" text-anchor="middle" font-family="JetBrains Mono, monospace" font-size="12" fill="#64748B">Extra glue code</text>
                    <text x="701" y="116" text-anchor="middle" font-family="Inter, sans-serif" font-size="12" fill="#64748B">Deploy #3 (DB)</text>

                    <line x1="814" y1="84" x2="878" y2="84" stroke="#94A3B8" stroke-width="2" marker-end="url(#arr-gray)"/>
                    <text x="846" y="72" text-anchor="middle" font-family="JetBrains Mono, monospace" font-size="11" fill="#64748B">HTTP</text>

                    <rect x="886" y="28" width="204" height="112" rx="12" fill="#F8FAFC" stroke="#CBD5E1" stroke-width="1.5"/>
                    <text x="988" y="68" text-anchor="middle" font-family="Plus Jakarta Sans, sans-serif" font-weight="700" font-size="16" fill="#0B0F17">4. Python AI Server</text>
                    <text x="988" y="94" text-anchor="middle" font-family="JetBrains Mono, monospace" font-size="12" fill="#64748B">LangGraph / FastAPI</text>
                    <text x="988" y="116" text-anchor="middle" font-family="Inter, sans-serif" font-size="12" fill="#64748B">Deploy #4 (AI)</text>
                </svg>
            </div>

            <div class="stat-strip k-reveal" style="--d:3">
                <div class="stat-cell">
                    <div class="stat-label">Browser Download</div>
                    <div class="stat-val">68.02 KB</div>
                    <div class="stat-sub">Heavy React bundle before your app loads</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Server Memory</div>
                    <div class="stat-val">54.50 MB</div>
                    <div class="stat-sub">Idle Node.js RAM per container</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Startup Time</div>
                    <div class="stat-val">107.3 ms</div>
                    <div class="stat-sub">Slow cold starts on serverless/cloud</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Cloud Complexity</div>
                    <div class="stat-val coral">4 Deployments</div>
                    <div class="stat-sub">4 servers, 4 bills, 3 slow API hops</div>
                </div>
            </div>
        </div>
        <div></div>
    </section>
    )html";

    // =========================================================================
    // SLIDE 03 - SOLUTION: ONE BINARY. ONE DEPLOYMENT. BUILT-IN KUBERNETES.
    // =========================================================================
    np << R"html(
    <section class="deck-slide" data-title="One Binary. One Deployment." data-note="Emphasize the biggest business win for judges: NovaCPP requires ONLY ONE deployment. Frontend, backend, database, AI, and built-in Kubernetes scaling all ship inside one tiny container.">
        <div class="slide-chrome">
            <div class="slide-brand">
                <img src="/assets/logo.png" alt="NovaCPP" />
                <span class="slide-kicker">03 &middot; Our Solution</span>
            </div>
            <span class="slide-tag">Only 1 Deployment &middot; Kubernetes Ready</span>
        </div>

        <div class="slide-body">
            <div>
                <h2 class="h-slide">
                    <span class="k-mask" style="--d:0"><span>One binary. <span class="accent">Only one deployment.</span></span></span>
                </h2>
                <p class="lead k-reveal" style="--d:1">
                    NovaCPP combines your website, server, database, and AI into one fast C++ program. Deploy once, and scale automatically with built-in Kubernetes support.
                </p>
            </div>

            <div class="panel-cobalt k-reveal" style="--d:2; padding:26px;">
                <svg viewBox="0 0 1100 185" style="width:100%; height:auto; display:block;" role="img" aria-label="NovaCPP single deployment architecture">
                    <defs>
                        <marker id="arr-blue" viewBox="0 0 10 10" refX="8" refY="5" markerWidth="6" markerHeight="6" orient="auto-start-reverse">
                            <path d="M 0 1 L 10 5 L 0 9 z" fill="#1D4ED8"/>
                        </marker>
                    </defs>
                    <rect x="14" y="34" width="230" height="118" rx="12" fill="#FFFFFF" stroke="#1D4ED8" stroke-width="2"/>
                    <text x="129" y="72" text-anchor="middle" font-family="Plus Jakarta Sans, sans-serif" font-weight="800" font-size="16" fill="#0B0F17">User Browser</text>
                    <text x="129" y="98" text-anchor="middle" font-family="JetBrains Mono, monospace" font-size="12" fill="#1D4ED8">Only 9.49 KB JS</text>
                    <text x="129" y="122" text-anchor="middle" font-family="Inter, sans-serif" font-size="12" fill="#475569">Instant UI + Live Updates</text>

                    <line x1="252" y1="93" x2="346" y2="93" stroke="#1D4ED8" stroke-width="2.2" marker-end="url(#arr-blue)" marker-start="url(#arr-blue)"/>
                    <text x="299" y="78" text-anchor="middle" font-family="JetBrains Mono, monospace" font-size="11" fill="#1D4ED8">1 Fast Hop</text>

                    <rect x="356" y="16" width="730" height="154" rx="14" fill="#FFFFFF" stroke="#0B0F17" stroke-width="2"/>
                    <text x="721" y="44" text-anchor="middle" font-family="JetBrains Mono, monospace" font-weight="700" font-size="13" fill="#1D4ED8">ONE DEPLOYMENT: NovaCPP Binary (Single Docker / Kubernetes Pod)</text>

                    <rect x="378" y="62" width="158" height="90" rx="10" fill="#F8FAFC" stroke="#CBD5E1"/>
                    <text x="457" y="95" text-anchor="middle" font-family="Plus Jakarta Sans, sans-serif" font-weight="700" font-size="14" fill="#0B0F17">Frontend UI</text>
                    <text x="457" y="118" text-anchor="middle" font-family="Inter, sans-serif" font-size="11" fill="#475569">.nova Components</text>
                    <text x="457" y="136" text-anchor="middle" font-family="Inter, sans-serif" font-size="11" fill="#475569">Instant 0ms Signals</text>

                    <rect x="554" y="62" width="158" height="90" rx="10" fill="#F8FAFC" stroke="#CBD5E1"/>
                    <text x="633" y="95" text-anchor="middle" font-family="Plus Jakarta Sans, sans-serif" font-weight="700" font-size="14" fill="#0B0F17">Any Database</text>
                    <text x="633" y="118" text-anchor="middle" font-family="Inter, sans-serif" font-size="11" fill="#475569">SQLite Built-in</text>
                    <text x="633" y="136" text-anchor="middle" font-family="Inter, sans-serif" font-size="11" fill="#475569">Postgres / MySQL</text>

                    <rect x="730" y="62" width="158" height="90" rx="10" fill="#F8FAFC" stroke="#CBD5E1"/>
                    <text x="809" y="95" text-anchor="middle" font-family="Plus Jakarta Sans, sans-serif" font-weight="700" font-size="14" fill="#0B0F17">Built-in AI</text>
                    <text x="809" y="118" text-anchor="middle" font-family="Inter, sans-serif" font-size="11" fill="#475569">Multi-Step Agents</text>
                    <text x="809" y="136" text-anchor="middle" font-family="Inter, sans-serif" font-size="11" fill="#475569">Live Token Stream</text>

                    <rect x="906" y="62" width="158" height="90" rx="10" fill="#ECFDF5" stroke="#059669"/>
                    <text x="985" y="95" text-anchor="middle" font-family="Plus Jakarta Sans, sans-serif" font-weight="700" font-size="14" fill="#0B0F17">Kubernetes Ready</text>
                    <text x="985" y="118" text-anchor="middle" font-family="Inter, sans-serif" font-size="11" fill="#059669">/healthz &amp; /readyz</text>
                    <text x="985" y="136" text-anchor="middle" font-family="Inter, sans-serif" font-size="11" fill="#059669">Redis Auto-Scale</text>
                </svg>
            </div>

            <div class="grid-3 k-reveal" style="--d:3">
                <div class="panel">
                    <div class="stat-label">Only One Deployment</div>
                    <strong style="font-size:1.05rem;">Ship Everything Together</strong>
                    <p style="margin:6px 0 0; font-size:0.86rem; color:var(--ink-2); line-height:1.5;">Push one container to Render, AWS, or Railway. No syncing separate frontend, backend, and AI servers.</p>
                </div>
                <div class="panel">
                    <div class="stat-label">Built-in Kubernetes Scaling</div>
                    <strong style="font-size:1.05rem;">Scale to Millions Easily</strong>
                    <p style="margin:6px 0 0; font-size:0.86rem; color:var(--ink-2); line-height:1.5;">Includes Kubernetes health/readiness checks, zero-downtime draining, and Redis shared sessions out of the box.</p>
                </div>
                <div class="panel">
                    <div class="stat-label">Works With npm Packages</div>
                    <strong style="font-size:1.05rem;">Keep Your Favorite Tools</strong>
                    <p style="margin:6px 0 0; font-size:0.86rem; color:var(--ink-2); line-height:1.5;">Use popular packages like Three.js, charts, or confetti directly with automatic bundling.</p>
                </div>
            </div>
        </div>
        <div></div>
    </section>
    )html";

    // =========================================================================
    // SLIDE 04 - EASY .NOVA COMPONENTS & 0MS UI (ZERO-CLICK PRESENTER READY)
    // =========================================================================
    np << R"html(
    <section class="deck-slide" data-title="Easy UI & Instant 0ms Interactivity" data-note="Show judges how clean writing UI in NovaCPP is: .nova files look like simple HTML, compile natively in 85.6 ms without Node.js, and ship instant 0ms browser interactivity plus 5 ready-made UI components in just 9.55 KB.">
        <div class="slide-chrome">
            <div class="slide-brand">
                <img src="/assets/logo.png" alt="NovaCPP" />
                <span class="slide-kicker">04 &middot; Easy Developer Experience</span>
            </div>
            <span class="slide-tag">.nova Files + Built-in UI Kit</span>
        </div>

        <div class="slide-body">
            <div>
                <h2 class="h-slide">
                    <span class="k-mask" style="--d:0"><span>Write HTML-like <span class="accent">.nova</span> files. Get <span class="emerald">0ms</span> UI speed.</span></span>
                </h2>
                <p class="lead k-reveal" style="--d:1">
                    No messy C++ strings. Write clean components that compile natively in <strong>29.6 ms</strong>, with instant browser interactivity and ready-made UI components.
                </p>
            </div>

            <div class="split-even k-reveal" style="--d:2">
                <!-- Left: Clean .nova Component -->
                <div class="panel" style="display:flex; flex-direction:column; justify-content:space-between; gap:14px;">
                    <div style="display:flex; justify-content:space-between; align-items:center;">
                        <span class="mono" style="font-size:0.78rem; font-weight:600;">src/components/StatusOrb.nova</span>
                        <span class="slide-tag">29.6 ms Native Compile</span>
                    </div>
                    <pre class="code-box"><span class="code-tag">&lt;template</span> id=<span class="code-str">"status-orb"</span> props=<span class="code-str">"std::string label"</span><span class="code-tag">&gt;</span>
  <span class="code-tag">&lt;div</span> class=<span class="code-str">"orb-card"</span><span class="code-tag">&gt;</span>
    <span class="code-tag">&lt;strong&gt;</span>{{ label }}<span class="code-tag">&lt;/strong&gt;</span> <span class="code-dim">&lt;!-- Safe auto-escape --&gt;</span>
    <span class="code-kw">@if</span> (isOnline) {
      <span class="code-tag">&lt;span&gt;</span>Connected<span class="code-tag">&lt;/span&gt;</span>
    }
  <span class="code-tag">&lt;/div&gt;</span>
<span class="code-tag">&lt;/template&gt;</span>
<span class="code-tag">&lt;style scoped&gt;</span>
  .orb-card { border-radius: 12px; }
<span class="code-tag">&lt;/style&gt;</span></pre>
                    <div style="font-size:0.84rem; color:var(--ink-2); padding-top:4px;">
                        Zero Node.js required for compilation &middot; Automatic XSS protection
                    </div>
                </div>

                <!-- Right: Hands-Free Visual Breakdown (Zero Mouse Needed) -->
                <div style="display:flex; flex-direction:column; justify-content:space-between; gap:14px;">
                    <div class="panel" style="display:flex; align-items:flex-start; gap:16px; padding:18px 20px;">
                        <div class="mono accent" style="font-size:1.2rem; font-weight:800; min-width:56px;">0ms</div>
                        <div>
                            <strong style="font-size:1.02rem; display:block; margin-bottom:4px;">Instant Client Interactivity</strong>
                            <p style="margin:0; font-size:0.86rem; color:var(--ink-2); line-height:1.5;">Modals, tabs, live filters, and form toggles respond immediately in the browser without waiting for the server.</p>
                        </div>
                    </div>

                    <div class="panel" style="display:flex; align-items:flex-start; gap:16px; padding:18px 20px;">
                        <div class="mono emerald" style="font-size:1.2rem; font-weight:800; min-width:56px;">5 Kits</div>
                        <div>
                            <strong style="font-size:1.02rem; display:block; margin-bottom:4px;">Built-in NovaUI Component Library</strong>
                            <p style="margin:0; font-size:0.86rem; color:var(--ink-2); line-height:1.5;">Accessible Dialogs, Tabs, Toasts, Dropdowns, and Data Tables installed in one CLI command.</p>
                        </div>
                    </div>

                    <div class="panel-cobalt" style="display:flex; align-items:flex-start; gap:16px; padding:18px 20px;">
                        <div class="mono accent" style="font-size:1.1rem; font-weight:800; min-width:56px;">9.49 KB</div>
                        <div>
                            <strong style="font-size:1.02rem; display:block; margin-bottom:4px;">Zero-Flicker Surgical Updates</strong>
                            <p style="margin:0; font-size:0.86rem; color:var(--ink-2); line-height:1.5;">Only the changed part of the screen updates over the wire, keeping scroll position and typing focus intact.</p>
                        </div>
                    </div>
                </div>
            </div>
        </div>
        <div></div>
    </section>
    )html";

    // =========================================================================
    // SLIDE 05 - BUILT-IN AI WORKFLOWS & INSTANT STREAMING
    // =========================================================================
    np << R"html(
    <section class="deck-slide" data-title="Built-in AI Engine" data-note="Explain in plain English: instead of paying for a separate Python AI server, NovaCPP has AI workflows, fast document search, and live ChatGPT-style token streaming built directly into the same app.">
        <div class="slide-chrome">
            <div class="slide-brand">
                <img src="/assets/logo.png" alt="NovaCPP" />
                <span class="slide-kicker">05 &middot; Built-in AI Engine</span>
            </div>
            <span class="slide-tag">No Separate Python Server</span>
        </div>

        <div class="slide-body">
            <div>
                <h2 class="h-slide">
                    <span class="k-mask" style="--d:0"><span>Built-in AI workflows with <span class="accent">instant streaming.</span></span></span>
                </h2>
                <p class="lead k-reveal" style="--d:1">
                    Build chatbots, AI search, and multi-step agents directly inside your app without needing a separate Python server.
                </p>
            </div>

            <div class="panel k-reveal" style="--d:2; padding:24px;">
                <svg viewBox="0 0 1100 135" style="width:100%; height:auto; display:block;" role="img" aria-label="NovaCPP built-in AI pipeline">
                    <defs>
                        <marker id="arr-dark" viewBox="0 0 10 10" refX="8" refY="5" markerWidth="6" markerHeight="6" orient="auto-start-reverse">
                            <path d="M 0 1 L 10 5 L 0 9 z" fill="#1D4ED8"/>
                        </marker>
                    </defs>
                    <rect x="12" y="24" width="190" height="86" rx="10" fill="#EFF6FF" stroke="#1D4ED8" stroke-width="1.6"/>
                    <text x="107" y="60" text-anchor="middle" font-family="Plus Jakarta Sans, sans-serif" font-weight="700" font-size="14" fill="#0B0F17">1. User Prompt</text>
                    <text x="107" y="84" text-anchor="middle" font-family="Inter, sans-serif" font-size="11" fill="#1D4ED8">Understands intent</text>

                    <line x1="206" y1="67" x2="256" y2="67" stroke="#1D4ED8" stroke-width="2" marker-end="url(#arr-dark)"/>

                    <rect x="264" y="24" width="205" height="86" rx="10" fill="#F8FAFC" stroke="#CBD5E1" stroke-width="1.5"/>
                    <text x="366" y="60" text-anchor="middle" font-family="Plus Jakarta Sans, sans-serif" font-weight="700" font-size="14" fill="#0B0F17">2. Fast AI Search</text>
                    <text x="366" y="84" text-anchor="middle" font-family="JetBrains Mono, monospace" font-size="11" fill="#059669">0.575 ms lookup</text>

                    <line x1="473" y1="67" x2="523" y2="67" stroke="#1D4ED8" stroke-width="2" marker-end="url(#arr-dark)"/>

                    <rect x="531" y="24" width="215" height="86" rx="10" fill="#F8FAFC" stroke="#CBD5E1" stroke-width="1.5"/>
                    <text x="638" y="60" text-anchor="middle" font-family="Plus Jakarta Sans, sans-serif" font-weight="700" font-size="14" fill="#0B0F17">3. AI Model + Tools</text>
                    <text x="638" y="84" text-anchor="middle" font-family="Inter, sans-serif" font-size="11" fill="#475569">Human approval option</text>

                    <line x1="750" y1="67" x2="800" y2="67" stroke="#1D4ED8" stroke-width="2" marker-end="url(#arr-dark)"/>

                    <rect x="808" y="24" width="278" height="86" rx="10" fill="#ECFDF5" stroke="#059669" stroke-width="1.6"/>
                    <text x="947" y="60" text-anchor="middle" font-family="Plus Jakarta Sans, sans-serif" font-weight="700" font-size="14" fill="#0B0F17">4. Live Word Streaming</text>
                    <text x="947" y="84" text-anchor="middle" font-family="JetBrains Mono, monospace" font-size="11" fill="#059669">0.343 µs per token</text>
                </svg>
            </div>

            <div class="stat-strip k-reveal" style="--d:3">
                <div class="stat-cell">
                    <div class="stat-label">Streaming Speed</div>
                    <div class="stat-val accent" data-count-to="0.343" data-decimals="3" data-suffix=" µs">0.343 µs</div>
                    <div class="stat-sub">2.92M tokens/sec dispatch rate</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Document Search</div>
                    <div class="stat-val" data-count-to="0.575" data-decimals="3" data-suffix=" ms">0.575 ms</div>
                    <div class="stat-sub">Built-in vector search, no extra DB</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Saved History</div>
                    <div class="stat-val">Built-in</div>
                    <div class="stat-sub">Pause, review &amp; resume AI tasks safely</div>
                </div>
                <div class="stat-cell">
                    <div class="stat-label">Any AI Provider</div>
                    <div class="stat-val" style="font-size:1.35rem; padding-top:6px;">OpenAI / Claude</div>
                    <div class="stat-sub">Works with OpenRouter, Gemini &amp; local LLMs</div>
                </div>
            </div>
        </div>
        <div></div>
    </section>
    )html";
}
