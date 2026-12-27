import os
import sys
import time
import urllib.request
from pathlib import Path
from PIL import Image
from pptx import Presentation
from pptx.util import Inches
from playwright.sync_api import sync_playwright

ROOT = Path(__file__).resolve().parent
SHOTS_DIR = ROOT / "screenshots_v2"
SHOTS_DIR.mkdir(exist_ok=True)
PORT = int(os.environ.get("PORT", "18098"))
BASE_URL = f"http://127.0.0.1:{PORT}"
SLIDE_COUNT = 10

def wait_for_server():
    for _ in range(30):
        try:
            with urllib.request.urlopen(f"{BASE_URL}/api/status", timeout=1.5) as r:
                if r.status == 200:
                    return True
        except Exception:
            time.sleep(0.3)
    return False

def main():
    if not wait_for_server():
        print(f"[ERROR] Server not reachable at {BASE_URL}")
        sys.exit(1)

    shot_paths = []
    with sync_playwright() as p:
        browser = p.chromium.launch(channel="chrome")
        page = browser.new_page(viewport={"width": 1920, "height": 1080})
        for idx in range(1, SLIDE_COUNT + 1):
            url = f"{BASE_URL}/?static=1&slide={idx}"
            page.goto(url, wait_until="networkidle")
            page.wait_for_timeout(450)
            out_png = SHOTS_DIR / f"slide_{idx:02d}.png"
            page.screenshot(path=str(out_png), full_page=False)
            shot_paths.append(out_png)
            print(f"[CAPTURE] Saved {out_png.name}")
        browser.close()

    # Export PDF
    pdf_path = ROOT / "NovaCPP_v5_Presentation_TeamNova.pdf"
    imgs = [Image.open(p).convert("RGB") for p in shot_paths]
    imgs[0].save(pdf_path, save_all=True, append_images=imgs[1:], resolution=150.0)
    print(f"[EXPORT] Wrote {pdf_path.name} ({pdf_path.stat().st_size // 1024} KB)")

    # Export 16:9 PPTX
    pptx_path = ROOT / "NovaCPP_v5_Presentation_TeamNova.pptx"
    prs = Presentation()
    prs.slide_width = Inches(13.333)
    prs.slide_height = Inches(7.5)
    blank = prs.slide_layouts[6]
    for p in shot_paths:
        slide = prs.slides.add_slide(blank)
        slide.shapes.add_picture(str(p), Inches(0), Inches(0), width=prs.slide_width, height=prs.slide_height)
    prs.save(str(pptx_path))
    print(f"[EXPORT] Wrote {pptx_path.name} ({pptx_path.stat().st_size // 1024} KB)")

if __name__ == "__main__":
    main()
