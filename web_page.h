#pragma once
const char WEB_PAGE[] PROGMEM = R"rawliteral(
<!doctype html>
<html lang="en"><head><meta charset="utf-8">
<meta name="viewport" content="width=device-width,initial-scale=1">
<title>WikiBox</title>
<style>
*{box-sizing:border-box}
body{font-family:sans-serif;margin:0;background:#fff;color:#202122;font-size:16px;line-height:1.6;-webkit-text-size-adjust:100%}
.hidden{display:none !important}

header{background:#f8f9fa;border-bottom:1px solid #a2a9b1;padding:8px 14px;position:sticky;top:0;display:flex;gap:8px;align-items:center;z-index:2;flex-wrap:wrap}
header .brand{font-family:Georgia,'Linux Libertine','Times New Roman',serif;font-size:22px;flex:1;white-space:nowrap}
header .brand span{color:#72777d;font-size:14px}

main{max-width:760px;margin:0 auto;padding:16px}

button{font-family:sans-serif;background:#f8f9fa;color:#202122;border:1px solid #a2a9b1;border-radius:2px;padding:6px 12px;font-size:14px;cursor:pointer}
button:disabled{opacity:.5;cursor:default}
button.primary{background:#36c;color:#fff;border-color:#36c}
button.active{background:#eaf3ff;border-color:#36c}
button.tiny{padding:2px 8px;font-size:12px;margin-top:4px}

input{padding:8px 10px;border:1px solid #a2a9b1;border-radius:2px;font-size:16px;min-width:0;font-family:sans-serif}
input:focus{outline:2px solid #36c;outline-offset:-1px}
input.grow{flex:1}
input.name{width:170px}

.status{position:sticky;top:96px;z-index:1;margin:0;padding:8px 14px;font-size:14px;background:#eaf3ff;border-bottom:1px solid #36c;color:#202122}
.status.err{background:#fee7e6;border-color:#d33;color:#8b0000}

.search-row{display:flex;gap:8px;margin-bottom:8px}
.toolbar{display:flex;gap:8px;margin:12px 0;flex-wrap:wrap;align-items:center}
.hit{padding:10px 0;border-bottom:1px solid #eaecf0;cursor:pointer;color:#3366cc;font-size:16px;word-break:break-word}
.hit:hover,.hit:focus{text-decoration:underline;outline:none}
.hint{color:#54595d;font-size:14px}
.welcome{background:#f8f9fa;border:1px solid #a2a9b1;padding:10px 12px;font-size:15px;margin:0 0 12px}

h1.title{font-family:Georgia,'Linux Libertine','Times New Roman',serif;font-weight:normal;font-size:30px;line-height:1.2;margin:0 0 4px;border-bottom:1px solid #a2a9b1;padding-bottom:4px;word-break:break-word}
.subtitle{color:#54595d;font-size:13px;margin:0 0 12px}

.toc{font-size:14px;margin:8px 0 12px;padding:8px 10px;background:#f8f9fa;border:1px solid #a2a9b1}
.toc b{display:block;margin-bottom:4px}
.toc button{display:block;width:100%;text-align:left;background:none;border:0;padding:4px 0;color:#3366cc;font-size:14px;cursor:pointer}
.toc button:hover{text-decoration:underline}

h2.sec{font-family:Georgia,'Linux Libertine','Times New Roman',serif;font-weight:normal;font-size:24px;border-bottom:1px solid #a2a9b1;margin:24px 0 8px;padding-bottom:2px;color:#202122;scroll-margin-top:150px}

.para{padding:4px 8px;margin:0 -8px 8px;border-radius:2px;cursor:pointer;border-left:3px solid transparent;word-break:break-word}
.para:hover{background:#f8f9fa}
.para.sel{background:#eaf3ff;border-left-color:#36c}
.para.fav{border-left-color:#fc3}

.annot{margin-top:6px;padding:6px 8px;background:#fef6e7;border:1px solid #fc3;font-size:14px;color:#202122}

.fav-item{padding:12px 0;border-bottom:1px solid #eaecf0}
.fav-item .ttl{font-family:Georgia,'Linux Libertine','Times New Roman',serif;font-size:18px;color:#3366cc;cursor:pointer;word-break:break-word}
.fav-item .ttl:hover,.fav-item .ttl:focus{text-decoration:underline;outline:none}
.fav-item .snip{font-size:14px;margin-top:4px;word-break:break-word}
.fav-item .meta{font-size:12px;color:#72777d}

.notice{background:#f8f9fa;border:1px solid #a2a9b1;padding:10px 12px;font-size:14px;color:#54595d}
footer{max-width:760px;margin:24px auto 0;padding:12px 16px;border-top:1px solid #eaecf0}
footer p{font-size:12px;color:#72777d;margin:0}

@media (max-width:480px){
  h1.title{font-size:24px}
  h2.sec{font-size:20px}
  header .brand{font-size:18px}
  input.name{width:120px}
}
</style></head>
<body>
<header>
  <div class="brand"><span id="hubName">WikiBox</span> <span>offline hub</span></div>
  <button id="navSearch" class="active">Search</button>
  <button id="navFavs">Notes</button>
  <button id="adminBtn">Admin</button>
</header>
<div id="status" class="status hidden" role="status" aria-live="polite"></div>

<main>
  <section id="search">
    <p id="hubWelcome" class="welcome"></p>
    <div class="search-row">
      <input id="q" class="grow" type="search" placeholder="Search article titles" autocomplete="off" aria-label="Search article titles">
      <button id="goBtn" class="primary">Search</button>
    </div>
    <div class="toolbar">
      <button id="surpriseBtn">Surprise me</button>
    </div>
    <div id="hits"></div>
  </section>

  <section id="article" class="hidden">
    <h1 class="title" id="atitle"></h1>
    <p class="subtitle">Tap a paragraph to select it, then star it or add a note. Notes are shared with everyone on this hub.</p>
    <div id="toc" class="toc hidden"></div>
    <div class="toolbar">
      <input id="author" class="name" maxlength="20" placeholder="Your name (optional)" aria-label="Your name">
      <button id="favBtn" class="primary">Favourite</button>
      <button id="noteBtn">Add note</button>
      <button id="backBtn">Back to search</button>
    </div>
    <div id="paras"></div>
  </section>

  <section id="favs" class="hidden">
    <div class="toolbar">
      <button id="exportBtn">Export notes</button>
      <button id="scanBtn" class="hidden">Scan for blocked words</button>
      <a id="dl" class="hidden" href="#" style="color:#3366cc">Download .md</a>
    </div>
    <textarea id="exportBox" class="hidden" readonly aria-label="Exported notes" style="width:100%;height:180px;font-size:14px;font-family:monospace;border:1px solid #a2a9b1;padding:8px"></textarea>
    <div id="favlist"></div>
  </section>
</main>
<footer><p id="licence"></p></footer>

<script>
(function () {
  'use strict';

  const $ = id => document.getElementById(id);
  const esc = s => String(s).replace(/[&<>"']/g, c =>
    ({'&':'&amp;','<':'&lt;','>':'&gt;','"':'&quot;',"'":'&#39;'}[c]));
  const stripHash = s => String(s).replace(/^#+\s*/, '');

  const state = { title: '', paras: [], favs: {}, sel: -1, busy: false, exporting: false, pin: '' };
  let statusTimer = null;

  // ---------- messages ----------
  function say(msg, isError) {
    const el = $('status');
    el.textContent = msg;
    el.className = 'status' + (isError ? ' err' : '');
    clearTimeout(statusTimer);
    statusTimer = setTimeout(() => { el.className = 'status hidden'; }, isError ? 6000 : 2500);
  }

  function fail(e) {
    if (e && e.name === 'AbortError') say('WikiBox did not respond. Try again.', true);
    else if (e instanceof TypeError) say('Lost connection to WikiBox. Check you are on its WiFi.', true);
    else say(e && e.message ? e.message : 'Something went wrong.', true);
  }

  // ---------- network ----------
  // Timeouts on every request. Error replies carry a readable message from the device.
  async function api(path, opts = {}) {
    const ctl = new AbortController();
    const timer = setTimeout(() => ctl.abort(), 8000);
    try {
      const r = await fetch(path, { cache: 'no-store', ...opts, signal: ctl.signal });
      const type = r.headers.get('content-type') || '';
      const body = type.includes('application/json') ? await r.json() : await r.text();
      if (!r.ok) {
        throw new Error((typeof body === 'string' && body) || ('WikiBox returned an error (' + r.status + ').'));
      }
      return body;
    } finally {
      clearTimeout(timer);
    }
  }

  // ---------- views ----------
  function show(view) {
    ['search', 'article', 'favs'].forEach(v => $(v).classList.toggle('hidden', v !== view));
    $('navSearch').classList.toggle('active', view === 'search' || view === 'article');
    $('navFavs').classList.toggle('active', view === 'favs');
    window.scrollTo(0, 0);
  }

  // ---------- hub info ----------
  async function loadHub() {
    try {
      const h = await api('/api/hub');
      $('hubName').textContent = h.name;
      $('hubWelcome').textContent = h.welcome;
      $('licence').textContent = h.licence;
    } catch (e) {
      say('Cannot reach WikiBox. Join its WiFi, then reload this page.', true);
    }
  }

  // ---------- search ----------
  async function doSearch() {
    const q = $('q').value.trim();
    if (!q) { say('Type a title to search.', true); return; }
    $('hits').innerHTML = '<p class="hint">Searching...</p>';
    try {
      const list = await api('/api/search?q=' + encodeURIComponent(q));
      if (!Array.isArray(list) || !list.length) {
        $('hits').innerHTML = '<p class="hint">No articles start with "' + esc(q) + '".</p>';
        return;
      }
      $('hits').innerHTML = list.map(t =>
        `<div class="hit" data-t="${esc(t)}" role="button" tabindex="0">${esc(t)}</div>`).join('');
    } catch (e) {
      $('hits').innerHTML = '';
      fail(e);
    }
  }

  async function surprise() {
    try {
      const j = await api('/api/random');
      if (!j || !j.t) throw new Error('No articles on the card.');
      openArticle(j.t);
    } catch (e) { fail(e); }
  }

  // ---------- articles ----------
  async function loadFavs() {
    try {
      const list = await api('/api/favs');
      state.favs = {};
      if (Array.isArray(list)) list.forEach(f => { if (f.title === state.title) state.favs[f.para] = f; });
    } catch (e) {
      state.favs = {};   // show the article even if notes can't be read
      fail(e);
    }
  }

  async function openArticle(t) {
    try {
      const a = await api('/api/article?t=' + encodeURIComponent(t));
      if (!a || !Array.isArray(a.paras)) throw new Error('Article data was not valid.');
      state.title = a.title || t;
      state.paras = a.paras;
      state.sel = -1;
      await loadFavs();
      $('atitle').textContent = state.title;
      renderArticle();
      show('article');
    } catch (e) { fail(e); }
  }

  function renderArticle() {
    const heads = [];
    state.paras.forEach((p, i) => { if (p.startsWith('#')) heads.push(i); });

    const toc = $('toc');
    if (heads.length) {
      toc.innerHTML = '<b>Contents</b>' + heads.map(i =>
        `<button type="button" data-i="${i}">${esc(stripHash(state.paras[i]))}</button>`).join('');
      toc.classList.remove('hidden');
    } else {
      toc.innerHTML = '';
      toc.classList.add('hidden');
    }

    if (!state.paras.length) {
      $('paras').innerHTML = '<p class="hint">This article has no text on the card.</p>';
    } else {
      $('paras').innerHTML = state.paras.map((p, i) => {
        if (!p.length) return '';
        if (p.startsWith('#')) return `<h2 class="sec" id="h${i}">${esc(stripHash(p))}</h2>`;
        const f = state.favs[i];
        const cls = ['para', i === state.sel ? 'sel' : '', f && f.fav ? 'fav' : ''].join(' ');
        const star = f && f.fav ? '★ ' : '';
        let note = '';
        if (f && (f.note || f.author)) {
          const adminBtn = state.pin ? ` <button class="tiny" data-hide="${i}">Hide note</button>` : '';
          if (f.note) note = `<div class="annot"><b>${esc(f.author || 'Anonymous')}:</b> ${esc(f.note)}${adminBtn}</div>`;
        }
        return `<div class="${cls}" data-i="${i}">${star}${esc(p)}${note}</div>`;
      }).join('');
    }

    const cur = state.favs[state.sel] || {};
    $('favBtn').textContent = cur.fav ? 'Unfavourite' : 'Favourite';
  }

  // ---------- saving favourites and notes ----------
  async function save(i, fav, note) {
    if (state.busy) { say('Still saving. Please wait a moment.', true); return; }
    state.busy = true;
    $('favBtn').disabled = true;
    $('noteBtn').disabled = true;
    try {
      const body = new URLSearchParams({
        title: state.title,
        para: String(i),
        fav: fav ? '1' : '0',
        note: note.slice(0, 280),
        author: $('author').value.trim().slice(0, 20)
      });
      await api('/api/save', { method: 'POST', body });
      await loadFavs();
      renderArticle();
      say('Saved.');
    } catch (e) {
      fail(e);
    } finally {
      state.busy = false;
      $('favBtn').disabled = false;
      $('noteBtn').disabled = false;
    }
  }

  function requireSelection() {
    if (state.sel < 0) { say('Tap a paragraph first.', true); return false; }
    return true;
  }

  function toggleFav() {
    if (!requireSelection()) return;
    const f = state.favs[state.sel] || {};
    save(state.sel, !f.fav, f.note || '');
  }

  function editNote() {
    if (!requireSelection()) return;
    const f = state.favs[state.sel] || {};
    const n = prompt('Note for this paragraph (280 characters max):', f.note || '');
    if (n === null) return;
    save(state.sel, !!f.fav, n.trim());
  }

  // ---------- notes page ----------
  async function showFavs() {
    show('favs');
    $('favlist').innerHTML = '<p class="hint">Loading...</p>';
    try {
      const list = await api('/api/favs');
      if (!Array.isArray(list) || !list.length) {
        $('favlist').innerHTML = '<div class="notice">No notes yet. Open an article and tap a paragraph.</div>';
        return;
      }
      $('favlist').innerHTML = list.map(f => `
        <div class="fav-item">
          <div class="ttl" data-t="${esc(f.title)}" data-p="${Number(f.para)}" role="button" tabindex="0">${esc(f.title)}</div>
          <div class="meta">${f.fav ? '★ Favourite · ' : ''}Paragraph ${Number(f.para) + 1} · ${esc(f.author || 'Anonymous')}</div>
          <div class="snip">${esc(f.text || '')}</div>
          ${f.note ? `<div class="annot">${esc(f.note)}</div>` : ''}
        </div>`).join('');
    } catch (e) {
      $('favlist').innerHTML = '';
      fail(e);
    }
  }

  async function openFavParagraph(title, para) {
    await openArticle(title);
    if (state.title !== title) return;   // article failed to open; error already shown
    state.sel = para;
    renderArticle();
    const el = document.querySelector(`.para[data-i="${para}"]`);
    if (el) el.scrollIntoView({ behavior: 'smooth', block: 'center' });
  }

  // ---------- export ----------
  async function exportFavs() {
    if (state.exporting) return;
    state.exporting = true;
    $('exportBtn').disabled = true;
    say('Exporting...');
    try {
      const list = await api('/api/favs');
      if (!Array.isArray(list)) throw new Error('Could not read notes.');

      const cache = {};
      let md = '# WikiBox notes\n\n';
      if (!list.length) md += 'No notes yet.\n';

      for (const f of list) {
        if (!(f.title in cache)) {
          try {
            const a = await api('/api/article?t=' + encodeURIComponent(f.title));
            cache[f.title] = a.paras || [];
          } catch (e) {
            cache[f.title] = null;
          }
        }
        md += `## ${f.title}${f.fav ? ' (favourite)' : ''}\n\n`;
        md += `Paragraph ${Number(f.para) + 1}\n\n`;
        const paras = cache[f.title];
        if (paras === null) {
          md += '> (could not load this article from the card)\n\n';
        } else {
          md += `> ${stripHash(paras[f.para] || '') || '(paragraph not found)'}\n\n`;
        }
        if (f.note) md += `Note by ${f.author || 'Anonymous'}: ${f.note}\n\n`;
      }

      const box = $('exportBox');
      box.value = md;
      box.classList.remove('hidden');

      const dl = $('dl');
      if (dl.dataset.url) URL.revokeObjectURL(dl.dataset.url);
      const url = URL.createObjectURL(new Blob([md], { type: 'text/markdown' }));
      dl.dataset.url = url;
      dl.href = url;
      dl.download = 'wikibox-notes.md';
      dl.classList.remove('hidden');
      say('Export ready. Copy the text or download the file.');
    } catch (e) {
      fail(e);
    } finally {
      state.exporting = false;
      $('exportBtn').disabled = false;
    }
  }

  // ---------- admin ----------
  function updateAdmin() {
    $('adminBtn').textContent = state.pin ? 'Admin: on' : 'Admin';
    $('adminBtn').classList.toggle('active', !!state.pin);
    $('scanBtn').classList.toggle('hidden', !state.pin);
  }

  async function toggleAdmin() {
    if (state.pin) {
      state.pin = '';
      updateAdmin();
      renderArticle();
      say('Admin mode off.');
      return;
    }
    const pin = prompt('Admin PIN');
    if (!pin) return;
    try {
      await api('/api/admin/check', { method: 'POST', body: new URLSearchParams({ pin }) });
      state.pin = pin;
      updateAdmin();
      renderArticle();
      say('Admin mode on.');
    } catch (e) { fail(e); }
  }

  async function hideNote(i) {
    try {
      await api('/api/admin/hide', {
        method: 'POST',
        body: new URLSearchParams({ pin: state.pin, title: state.title, para: String(i), hidden: '1' })
      });
      await loadFavs();
      renderArticle();
      say('Note hidden.');
    } catch (e) { fail(e); }
  }

  async function scanNotes() {
    if (!state.pin) return;
    try {
      const j = await api('/api/admin/scan', { method: 'POST', body: new URLSearchParams({ pin: state.pin }) });
      say(`Hid ${j.hidden} note(s) with blocked words.`);
      await showFavs();
    } catch (e) { fail(e); }
  }

  // ---------- events (delegated, no inline handlers) ----------
  $('navSearch').addEventListener('click', () => show('search'));
  $('navFavs').addEventListener('click', showFavs);
  $('adminBtn').addEventListener('click', toggleAdmin);
  $('goBtn').addEventListener('click', doSearch);
  $('surpriseBtn').addEventListener('click', surprise);
  $('backBtn').addEventListener('click', () => show('search'));
  $('favBtn').addEventListener('click', toggleFav);
  $('noteBtn').addEventListener('click', editNote);
  $('exportBtn').addEventListener('click', exportFavs);
  $('scanBtn').addEventListener('click', scanNotes);

  $('q').addEventListener('keydown', e => { if (e.key === 'Enter') doSearch(); });

  $('hits').addEventListener('click', e => {
    const d = e.target.closest('.hit');
    if (d) openArticle(d.dataset.t);
  });
  $('hits').addEventListener('keydown', e => {
    const d = e.target.closest('.hit');
    if (d && e.key === 'Enter') openArticle(d.dataset.t);
  });

  $('toc').addEventListener('click', e => {
    const b = e.target.closest('button[data-i]');
    if (!b) return;
    const h = document.getElementById('h' + b.dataset.i);
    if (h) h.scrollIntoView({ behavior: 'smooth', block: 'start' });
    else say('That section is not on the card.', true);
  });

  $('paras').addEventListener('click', e => {
    const h = e.target.closest('[data-hide]');
    if (h) { hideNote(Number(h.dataset.hide)); return; }
    const d = e.target.closest('.para');
    if (!d) return;
    state.sel = Number(d.dataset.i);
    renderArticle();
  });

  $('favlist').addEventListener('click', e => {
    const d = e.target.closest('.ttl');
    if (d) openFavParagraph(d.dataset.t, Number(d.dataset.p));
  });
  $('favlist').addEventListener('keydown', e => {
    const d = e.target.closest('.ttl');
    if (d && e.key === 'Enter') openFavParagraph(d.dataset.t, Number(d.dataset.p));
  });

  // ---------- startup ----------
  loadHub();
  show('search');
  $('q').focus();
})();
</script>
</body></html>
)rawliteral";
