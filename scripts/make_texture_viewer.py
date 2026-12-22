#!/usr/bin/env python3
"""make_texture_viewer.py — dependency-free static browser for
assets/web_textures/ (reads textures_index.json schema
{name: {web, w, h, fmt, src, bytes_src, bytes_web, has_alpha}}).

Serve assets/web_textures/ over HTTP (python3 -m http.server) and open
index.html. Search by name, filter by format/alpha, preview grid with
lazy loading.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, "assets", "web_textures")
IDX = os.path.join(OUT, "textures_index.json")

HTML = """<!DOCTYPE html>
<html lang="en">
<head>
<meta charset="utf-8">
<meta name="viewport" content="width=device-width, initial-scale=1">
<title>TASM2 mobile — Web Texture Kit</title>
<style>
  :root { --bg:#101216; --card:#1a1f28; --fg:#e8e6e1; --dim:#98a0ad; --acc:#e23636; }
  * { box-sizing: border-box; }
  body { margin:0; background:var(--bg); color:var(--fg);
         font: 15px/1.5 system-ui, -apple-system, "Segoe UI", Roboto, sans-serif; }
  header { padding: clamp(1rem, 4vw, 2rem); }
  h1 { font-size: clamp(1.25rem, 4.5vw, 1.8rem); margin:0 0 .25rem; }
  header p { color:var(--dim); margin:0; font-size: clamp(.8rem, 2.5vw, .9rem); }
  #bar { display:flex; gap:.6rem; flex-wrap:wrap; padding:0 clamp(1rem, 4vw, 2rem); }
  #search, select { background:var(--card); border:1px solid #2b313d; border-radius:.6rem;
                    color:var(--fg); padding:.55rem .8rem; font-size:.9rem; }
  #search { flex:1 1 260px; max-width:460px; }
  main { padding:.5rem clamp(1rem, 4vw, 2rem) 2rem; }
  .stats { color:var(--dim); font-size:.85rem; margin:.25rem 0 1rem; }
  #grid { display:grid; gap:.6rem; grid-template-columns: repeat(auto-fill, minmax(170px, 1fr)); }
  .card { background:var(--card); border-radius:.6rem; overflow:hidden;
          border:1px solid #262c36; margin:0; position:relative; }
  .card img { width:100%; aspect-ratio:1; object-fit:contain; background:#0a0c10; display:block; }
  .badge { position:absolute; top:.4rem; right:.4rem; background:#000a; color:var(--dim);
           font-size:.62rem; padding:.15rem .4rem; border-radius:.4rem; }
  .badge.alpha { color:#7fe27f; }
  figcaption { padding:.4rem .55rem; font-size:.68rem; word-break:break-all; color:var(--dim); }
  @media (max-width: 640px) { #grid { grid-template-columns: repeat(auto-fill, minmax(120px, 1fr)); } }
</style>
</head>
<body>
<header>
  <h1>The Amazing Spider-Man 2 (mobile) — Web Texture Kit</h1>
  <p>Bulk decode of the committed OBB records: legacy PVR v2 (ETC1 rgb +
  half-res alpha composed, RGBA8888, ARGB4444, TGA LUTs) &rarr; WebP.
  Index: <code>web_textures/textures_index.json</code>. Private research use.</p>
</header>
<div id="bar">
  <input id="search" type="search" placeholder="Filter by name…">
  <select id="fmt"><option value="">all formats</option>
    <option>etc1</option><option>rgba8888</option><option>argb4444</option><option>tga</option></select>
  <select id="alpha"><option value="">alpha any</option>
    <option value="1">with alpha</option><option value="0">opaque</option></select>
</div>
<main>
  <div class="stats" id="stats"></div>
  <div id="grid"></div>
</main>
<script>
const LIMIT = 300;
let idx = {}, q = '', fmt = '', alpha = '';
const grid = document.getElementById('grid'), stats = document.getElementById('stats');
const fmtMB = b => (b/1048576).toFixed(1) + ' MB';

function render() {
  const keys = Object.keys(idx).filter(k => k !== '_summary').filter(k => {
    if (q && !k.toLowerCase().includes(q)) return false;
    const v = idx[k];
    if (fmt && v.fmt !== fmt) return false;
    if (alpha !== '' && (v.has_alpha ? 1 : 0) !== +alpha) return false;
    return true;
  });
  const shown = keys.slice(0, LIMIT);
  stats.textContent = `${keys.length.toLocaleString()} matched — showing ${shown.length}` +
                      (keys.length > LIMIT ? ' — refine the filter' : '');
  grid.innerHTML = '';
  const frag = document.createDocumentFragment();
  for (const k of shown) {
    const v = idx[k];
    const fig = document.createElement('figure'); fig.className = 'card';
    const img = new Image(); img.loading = 'lazy'; img.alt = k; img.src = v.web;
    fig.appendChild(img);
    const b = document.createElement('span');
    b.className = 'badge' + (v.has_alpha ? ' alpha' : '');
    b.textContent = `${v.fmt} ${v.w}x${v.h}` + (v.has_alpha ? ' α' : '');
    fig.appendChild(b);
    const cap = document.createElement('figcaption');
    cap.textContent = `${k} — ${fmtMB(v.bytes_web)}`;
    fig.appendChild(cap);
    frag.appendChild(fig);
  }
  grid.appendChild(frag);
}
for (const [id, ev] of [['search','input'],['fmt','change'],['alpha','change']]) {
  document.getElementById(id).addEventListener(ev, e => {
    if (id === 'search') q = e.target.value.toLowerCase();
    if (id === 'fmt') fmt = e.target.value;
    if (id === 'alpha') alpha = e.target.value;
    render();
  });
}
fetch('textures_index.json').then(r => r.json()).then(j => {
  idx = j; delete idx._summary; render();
}).catch(() => {
  stats.textContent = 'textures_index.json could not be loaded (serve this directory over HTTP).';
});
</script>
</body>
</html>
"""


def main():
    if not os.path.exists(IDX):
        print("textures_index.json missing — run build_texture_web_kit.py first",
              file=sys.stderr)
        sys.exit(1)
    idx = json.load(open(IDX))
    s = idx.get("_summary", {})
    with open(os.path.join(OUT, "index.html"), "w") as f:
        f.write(HTML)
    print(f"index.html written ({s.get('records', '?')} records, "
          f"{s.get('bytes_web', 0) >> 20} MB web)")


if __name__ == "__main__":
    main()
