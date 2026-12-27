# NovaCPP v5.0.3 — Interactive Keynote Presentation (v2)

**Team Nova · Anurag Yadav**

A 10-slide interactive keynote presentation built and self-hosted natively inside **NovaCPP `v5.0.3`** (single C++17 native binary, ~10 MB live RAM, `9.49 KB` gzip client JS) — complete with live server memory/uptime telemetry, verified `v5.0.3` benchmarks, 100,000 MAU cloud cost analysis, and a fullscreen `1080p @ 60fps` reveal trailer.

---

## Presenter Keyboard Controls

### Slide Mode
| Key | Action |
|---|---|
| `→` / `Space` / `PageDown` | Next slide |
| `←` / `PageUp` | Previous slide |
| `1` – `9`, `0` | Jump directly to Slides 1–10 |
| `G` | Toggle Slide Overview grid |
| `N` | Toggle Speaker Notes drawer |
| `F` | Toggle Browser Fullscreen |
| `V` | Launch fullscreen `1080p @ 60fps` reveal trailer |
| `Esc` | Close active overlay / drawer |

### Fullscreen Trailer Mode (`V`)
| Key | Action |
|---|---|
| `Space` | Pause / resume trailer |
| `0` – `9` | Jump to 10 equal time sections (`0` = 0%, `1` = 10%, …, `9` = 90%) |
| `←` / `→` | Seek `-5s` / `+5s` |
| `V` / `Esc` | Close trailer and return to your current slide |
| *(End of video)* | Automatically closes and returns to your presentation |

---

## Deploy to the Cloud (Render / Railway / Fly.io)

This repository includes a production 3-stage hardened [`Dockerfile`](Dockerfile) (`debian:bookworm-slim`, non-root `nova` user, built-in `/healthz` probe):

1. Connect `https://github.com/CfRadar/NovaPresentationV2` as a **Web Service** using **Docker**.
2. Health Check Path: `/healthz`
3. Port: automatically reads the cloud-injected `PORT` environment variable (defaults to `8080`).
4. No external database or separate frontend hosting required — everything runs inside **1 single container**.

### Run with Docker Locally
```bash
docker build -t nova-presentation-v2 .
docker run -p 8080:8080 nova-presentation-v2
```
Open `http://localhost:8080`.

---

## Build & Run Locally (C++17 + CMake)

```bash
npm install
cmake -B build -DCMAKE_BUILD_TYPE=Release -DNOVACPP_BUILD_TESTS=OFF
cmake --build build --target NovaCPP --config Release --parallel
```

- **Windows:**
  ```powershell
  $env:PORT = "18098"
  .\build\Release\NovaCPP.exe
  ```
- **Linux / macOS:**
  ```bash
  PORT=18098 ./build/NovaCPP
  ```

---

## Included Artifacts

- [`NovaCPP_v5_Presentation_TeamNova.pdf`](NovaCPP_v5_Presentation_TeamNova.pdf) — Static 10-slide PDF export (`1920×1080`)
- [`NovaCPP_v5_Presentation_TeamNova.pptx`](NovaCPP_v5_Presentation_TeamNova.pptx) — Widescreen 16:9 PowerPoint deck
- [`presentation_script_v2.txt`](presentation_script_v2.txt) — Presenter script aligned to all 10 slides
- [`src/assets/trailer.mp4`](src/assets/trailer.mp4) — `1080p @ 60fps` NovaCPP `v5.0.3` Reveal Trailer

---

## Links

- **Framework Repository:** https://github.com/CfRadar/NovaCPP
- **Documentation:** https://nova-documentation.vercel.app/
- **npm CLI:** `npx create-novacpp@latest my-app`
