#pragma once
const char WEB_PAGE[] PROGMEM = R"rawliteral(
<!doctype html>
<html lang="en"><head><meta charset="utf-8">
<meta name="viewport" content="width=device-width,initial-scale=1">
<title>WikiPoint</title>
<style>
*{box-sizing:border-box}
body{margin:0;background:#fff;color:#202122;font-family:-apple-system,'Segoe UI',Roboto,Helvetica,Arial,sans-serif;font-size:16px;line-height:1.6;-webkit-text-size-adjust:100%}
.hidden{display:none !important}
a{color:#3366cc;text-decoration:none}
a:hover{text-decoration:underline}

/* ---------- top bar (Wikipedia-style) ---------- */
.top{background:#fff;border-bottom:1px solid #a2a9b1;position:sticky;top:0;z-index:5}
.top-row{display:flex;align-items:center;gap:12px;padding:10px 16px;max-width:1100px;margin:0 auto}
.wordmark{font-family:Georgia,'Linux Libertine','Times New Roman',serif;font-size:24px;color:#202122;white-space:nowrap}
.tag{color:#72777d;font-size:13px;flex:1;min-width:0;overflow:hidden;text-overflow:ellipsis;white-space:nowrap}
.admin-btn{background:#fff;color:#36c;border:1px solid #36c;border-radius:2px;padding:5px 12px;font-size:14px;cursor:pointer;white-space:nowrap}
.admin-btn.on{background:#36c;color:#fff}
.tabs{max-width:1100px;margin:0 auto;padding:0 16px;display:flex;gap:6px;border-top:1px solid #eaecf0;overflow-x:auto}
.tab{background:none;border:0;border-bottom:3px solid transparent;padding:8px 10px;color:#3366cc;font-size:14px;cursor:pointer;white-space:nowrap}
.tab.active{color:#202122;font-weight:bold;border-bottom-color:#36c}

/* ---------- page layout ---------- */
main{max-width:1100px;margin:0 auto;padding:20px 16px 8px}
.grid{display:grid;gap:24px}
@media (min-width:900px){
  .grid{grid-template-columns:minmax(0,1fr) 240px}
  .grid aside{position:sticky;top:110px;align-self:start}
}

/* ---------- buttons and inputs ---------- */
button{font-family:inherit;background:#f8f9fa;color:#202122;border:1px solid #a2a9b1;border-radius:2px;padding:5px 12px;font-size:14px;cursor:pointer}
button:hover{background:#eaecf0}
button:disabled{opacity:.5;cursor:default}
button.primary{background:#36c;color:#fff;border-color:#36c}
button.primary:hover{background:#2a4b8d}
button.tiny{padding:2px 8px;font-size:12px;margin-top:4px}

input{font-family:inherit;padding:7px 10px;border:1px solid #a2a9b1;border-radius:2px;font-size:15px;min-width:0;background:#fff;color:#202122}
input:focus{outline:2px solid #36c;outline-offset:-1px}
input.grow{flex:1}
input.name{width:170px}
#adminPin{width:140px}

textarea{width:100%;height:180px;font-size:14px;font-family:monospace;border:1px solid #a2a9b1;padding:8px}
#noteText{width:100%;height:90px;font-size:15px;font-family:inherit;border:1px solid #a2a9b1;padding:8px;margin:6px 0}

.toolbar{display:flex;gap:8px;margin:10px 0 14px;flex-wrap:wrap;align-items:center}
.search-row{display:flex;gap:8px;margin-bottom:8px}

/* ---------- inline panels (replace browser prompts, which iOS captive sheets block) ---------- */
.panel{border:1px solid #a2a9b1;background:#f8f9fa;padding:10px 12px;margin:8px 0 12px}
#adminPanel{display:flex;gap:8px;align-items:center;flex-wrap:wrap}
#notePanel label{font-size:14px}

/* ---------- headings ---------- */
.section-h{font-family:Georgia,'Linux Libertine','Times New Roman',serif;font-weight:normal;font-size:22px;border-bottom:1px solid #a2a9b1;margin:24px 0 12px;padding-bottom:2px}
h1.title{font-family:Georgia,'Linux Libertine','Times New Roman',serif;font-weight:normal;font-size:30px;line-height:1.2;margin:0;border-bottom:1px solid #a2a9b1;padding-bottom:4px;word-break:break-word}
.subtitle{color:#54595d;font-size:13px;margin:4px 0 14px}
h2.sec{font-family:Georgia,'Linux Libertine','Times New Roman',serif;font-weight:normal;font-size:23px;border-bottom:1px solid #a2a9b1;margin:26px 0 8px;padding-bottom:2px;scroll-margin-top:120px}

/* ---------- home ---------- */
.welcome{background:#f8f9fa;border:1px solid #a2a9b1;padding:10px 14px;font-size:15px;margin:0 0 6px}
.card{border:1px solid #a2a9b1;padding:12px 14px;margin:0 0 10px;background:#fff}
.card:hover{background:#f8f9fa}
.card-t{font-family:Georgia,'Linux Libertine','Times New Roman',serif;font-size:19px;color:#3366cc;cursor:pointer;word-break:break-word}
.card-t:hover,.card-t:focus{text-decoration:underline;outline:none}
.card-s{font-size:14px;color:#202122;line-height:1.45;margin-top:6px}
.badge{display:inline-block;font-size:12px;background:#eaf3ff;color:#202122;padding:2px 8px;border:1px solid #36c;margin-bottom:6px}
#feedEnd{height:1px}

/* ---------- search ---------- */
.hit{padding:10px 0;border-bottom:1px solid #eaecf0;cursor:pointer;color:#3366cc;font-size:16px;word-break:break-word}
.hit:hover,.hit:focus{text-decoration:underline;outline:none}
.hint{color:#54595d;font-size:14px}

/* ---------- article ---------- */
.toc{font-size:14px;padding:10px 12px;background:#f8f9fa;border:1px solid #a2a9b1}
.toc b{display:block;font-family:Georgia,'Linux Libertine','Times New Roman',serif;font-size:15px;margin-bottom:6px;font-weight:normal;border-bottom:1px solid #a2a9b1;padding-bottom:3px}
.toc button{display:block;width:100%;text-align:left;background:none;border:0;padding:3px 0;color:#3366cc;font-size:14px;cursor:pointer}
.toc button:hover{text-decoration:underline}

.para{padding:3px 8px;margin:0 -8px 8px;border-radius:2px;cursor:pointer;border-left:3px solid transparent;word-break:break-word}
.para:hover{background:#f8f9fa}
.para.sel{background:#eaf3ff;border-left-color:#36c}
.para.fav{border-left-color:#fc3}

.annot{margin-top:6px;padding:6px 8px;background:#fef6e7;border:1px solid #fc3;font-size:14px;color:#202122}

.credit{margin-top:28px;padding:10px 12px;background:#f8f9fa;border:1px solid #a2a9b1;font-size:13px;color:#54595d}

/* ---------- notes page ---------- */
.fav-item{padding:12px 0;border-bottom:1px solid #eaecf0}
.fav-item .ttl{font-family:Georgia,'Linux Libertine','Times New Roman',serif;font-size:18px;color:#3366cc;cursor:pointer;word-break:break-word}
.fav-item .ttl:hover,.fav-item .ttl:focus{text-decoration:underline;outline:none}
.fav-item .snip{font-size:14px;margin-top:4px;word-break:break-word}
.fav-item .meta{font-size:12px;color:#72777d}
.notice{background:#f8f9fa;border:1px solid #a2a9b1;padding:10px 12px;font-size:14px;color:#54595d}

/* ---------- status bar (bottom, so it never covers the header) ---------- */
.status{position:fixed;left:50%;bottom:16px;transform:translateX(-50%);z-index:10;max-width:92%;padding:8px 14px;font-size:14px;background:#202122;color:#fff;border-radius:2px;box-shadow:0 2px 8px rgba(0,0,0,.25)}
.status.err{background:#d33;color:#fff}

/* ---------- footer ---------- */
footer{max-width:1100px;margin:28px auto 0;padding:14px 16px 24px;border-top:1px solid #a2a9b1;color:#54595d;font-size:12px}
footer p{margin:0 0 6px}

@media (max-width:600px){
  h1.title{font-size:25px}
  h2.sec{font-size:20px}
  .wordmark{font-size:20px}
  .tag{display:none}
  input.name{width:120px}
}
</style></head>
<body>

<header class="top">
  <div class="top-row">
    <span id="wordmark" class="wordmark">WikiPoint</span>
    <span class="tag">offline hub</span>
    <button id="adminBtn" class="admin-btn" type="button">Admin</button>
  </div>
  <nav class="tabs" aria-label="Main">
    <button id="navHome" class="tab active" type="button">Home</button>
    <button id="navSearch" class="tab" type="button">Search</button>
    <button id="navFavs" class="tab" type="button">Notes</button>
  </nav>
</header>

<div id="adminPanel" class="panel hidden">
  <strong>Admin</strong>
  <input id="adminPin" type="password" inputmode="numeric" placeholder="PIN" autocomplete="off" aria-label="Admin PIN">
  <button id="adminUnlock" class="primary" type="button">Unlock</button>
  <button id="adminCancel" type="button">Cancel</button>
</div>

<main>
  <section id="home">
    <p id="hubWelcome" class="welcome"></p>

    <h2 class="section-h">Today's article</h2>
    <div id="daily"><p class="hint">Loading...</p></div>

    <h2 class="section-h">Discover</h2>
    <div class="toolbar">
      <button id="shuffleBtn" type="button">New mix</button>
    </div>
    <div id="feed"></div>
    <div id="feedEnd"></div>
    <div class="toolbar">
      <button id="moreBtn" type="button">Load more</button>
    </div>
  </section>

  <section id="search" class="hidden">
    <h2 class="section-h">Search</h2>
    <div class="search-row">
      <input id="q" class="grow" type="search" placeholder="Search article titles" autocomplete="off" aria-label="Search article titles">
      <button id="goBtn" class="primary" type="button">Search</button>
    </div>
    <div class="toolbar">
      <button id="surpriseBtn" type="button">Surprise me</button>
    </div>
    <div id="hits"></div>
  </section>

  <section id="article" class="hidden">
    <h1 class="title" id="atitle"></h1>
    <p class="subtitle">From the offline archive. Tap a paragraph to select it, then star it or add a note.</p>

    <div class="grid">
      <div>
        <div class="toolbar">
          <input id="author" class="name" maxlength="20" placeholder="Your name (optional)" aria-label="Your name">
          <button id="favBtn" class="primary" type="button">Favourite</button>
          <button id="noteBtn" type="button">Add note</button>
          <button id="backBtn" type="button">Back</button>
        </div>

        <div id="notePanel" class="panel hidden">
          <label for="noteText"><strong>Note for this paragraph</strong> (280 characters max)</label>
          <textarea id="noteText" maxlength="280" aria-label="Note text"></textarea>
          <div class="toolbar">
            <button id="noteSave" class="primary" type="button">Save note</button>
            <button id="noteCancel" type="button">Cancel</button>
          </div>
        </div>

        <div id="paras"></div>
        <div id="credit" class="credit"></div>
      </div>
      <aside>
        <div id="toc" class="toc hidden"></div>
      </aside>
    </div>
  </section>

  <section id="favs" class="hidden">
    <h2 class="section-h">Notes</h2>
    <div class="toolbar">
      <button id="exportBtn" type="button">Export notes</button>
      <button id="scanBtn" class="hidden" type="button">Scan for blocked words</button>
      <a id="dl" class="hidden" href="#">Download .md</a>
    </div>
    <textarea id="exportBox" class="hidden" readonly aria-label="Exported notes"></textarea>
    <div id="favlist"></div>
  </section>
</main>

<div id="status" class="status hidden" role="status" aria-live="polite"></div>

<footer>
  <p id="licence"></p>
  <p><3</p>
</footer>

<script>
(function () {
  'use strict';

  const $ = id => document.getElementById(id);
  const esc = s => String(s).replace(/[&<>"']/g, c =>
    ({'&':'&amp;','<':'&lt;','>':'&gt;','"':'&quot;',"'":'&#39;'}[c]));
  const stripHash = s => String(s).replace(/^#+\s*/, '');

  // Removes leftover wiki markup such as <ref>, <rev>, <span>. Paragraph numbers
  // are not changed, so saved notes still point at the right paragraph.
  const cleanText = s => String(s)
    .replace(/<[^>]*>/g, '')
    .replace(/\s+/g, ' ')
    .trim();

  const wikiUrl = t => 'https://en.wikipedia.org/wiki/' + encodeURIComponent(String(t).replace(/ /g, '_'));

  const state = { title: '', paras: [], favs: {}, sel: -1, busy: false, exporting: false, pin: '' };
  const feed = { seed: 0, from: 0, busy: false, done: false };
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
    if (e && e.name === 'AbortError') say('WikiPoint did not respond. Try again.', true);
    else if (e instanceof TypeError) say('Lost connection to WikiPoint. Check you are on its WiFi.', true);
    else say(e && e.message ? e.message : 'Something went wrong.', true);
  }

  // ---------- network ----------
  async function api(path, opts = {}) {
    const ctl = new AbortController();
    const timer = setTimeout(() => ctl.abort(), 8000);
    try {
      const r = await fetch(path, { cache: 'no-store', ...opts, signal: ctl.signal });
      const type = r.headers.get('content-type') || '';
      const body = type.includes('application/json') ? await r.json() : await r.text();
      if (!r.ok) throw new Error((typeof body === 'string' && body) || ('WikiPoint returned an error (' + r.status + ').'));
      return body;
    } finally {
      clearTimeout(timer);
    }
  }

  // ---------- views ----------
  function show(view) {
    ['home', 'search', 'article', 'favs'].forEach(v => $(v).classList.toggle('hidden', v !== view));
    $('navHome').classList.toggle('active', view === 'home');
    $('navSearch').classList.toggle('active', view === 'search' || view === 'article');
    $('navFavs').classList.toggle('active', view === 'favs');
    window.scrollTo(0, 0);
  }

  // ---------- hub info ----------
  async function loadHub() {
    try {
      const h = await api('/api/hub');
      $('wordmark').textContent = h.name;
      document.title = h.name;
      $('hubWelcome').textContent = h.welcome;
      $('licence').textContent = h.licence;
    } catch (e) {
      say('Cannot reach WikiPoint. Join its WiFi, then reload this page.', true);
    }
  }

  // ---------- home: today's article ----------
  function todayNumber() {
    const d = new Date();
    return d.getFullYear() * 10000 + (d.getMonth() + 1) * 100 + d.getDate();
  }

  async function loadDaily() {
    $('daily').innerHTML = '<p class="hint">Loading...</p>';
    try {
      const j = await api('/api/daily?d=' + todayNumber());
      const excerpt = cleanText(j.d || '');
      $('daily').innerHTML =
        `<div class="card">
           <span class="badge">Today's pick</span>
           <div class="card-t" data-t="${esc(j.t)}" role="button" tabindex="0">${esc(j.t)}</div>
           ${excerpt ? `<div class="card-s">${esc(excerpt)}</div>` : ''}
         </div>`;
    } catch (e) {
      $('daily').innerHTML = '<p class="hint">Could not load today\'s article.</p>';
      fail(e);
    }
  }

  // ---------- home: discovery feed ----------
  function resetFeed() {
    feed.seed = Math.floor(Math.random() * 2147483646) + 1;
    feed.from = 0;
    feed.done = false;
    $('feed').innerHTML = '';
  }

  function appendCards(list) {
    const html = list.map(f => {
      const excerpt = cleanText(f.d || '');
      return `<div class="card">
         <div class="card-t" data-t="${esc(f.t)}" role="button" tabindex="0">${esc(f.t)}</div>
         ${excerpt ? `<div class="card-s">${esc(excerpt)}</div>` : ''}
       </div>`;
    }).join('');
    $('feed').insertAdjacentHTML('beforeend', html);
  }

  async function loadFeed() {
    if (feed.busy || feed.done) return;
    feed.busy = true;
    $('moreBtn').disabled = true;
    try {
      const list = await api(`/api/feed?seed=${feed.seed}&from=${feed.from}&n=10`);
      if (!Array.isArray(list) || !list.length) {
        feed.done = true;
        if (!$('feed').children.length) $('feed').innerHTML = '<p class="hint">No articles to show yet.</p>';
        $('moreBtn').textContent = 'End of feed';
      } else {
        appendCards(list);
        feed.from += list.length;
      }
    } catch (e) {
      fail(e);
    } finally {
      feed.busy = false;
      $('moreBtn').disabled = feed.done;
    }
  }

  function startFeed() {
    resetFeed();
    $('moreBtn').textContent = 'Load more';
    loadFeed();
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
      state.favs = {};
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
      closeNote();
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
        `<button type="button" data-i="${i}">${esc(cleanText(stripHash(state.paras[i])))}</button>`).join('');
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
        if (p.startsWith('#')) {
          const h = cleanText(stripHash(p));
          return h ? `<h2 class="sec" id="h${i}">${esc(h)}</h2>` : '';
        }
        const text = cleanText(p);
        if (!text) return '';
        const f = state.favs[i];
        const cls = ['para', i === state.sel ? 'sel' : '', f && f.fav ? 'fav' : ''].join(' ');
        const star = f && f.fav ? '★ ' : '';
        let note = '';
        if (f && f.note) {
          const adminBtn = state.pin ? ` <button class="tiny" type="button" data-hide="${i}">Hide note</button>` : '';
          note = `<div class="annot"><b>${esc(f.author || 'Anonymous')}:</b> ${esc(f.note)}${adminBtn}</div>`;
        }
        return `<div class="${cls}" data-i="${i}">${star}${esc(text)}${note}</div>`;
      }).join('');
    }

    // Attribution required by CC BY-SA 4.0
    $('credit').innerHTML =
      `Source: <a href="${esc(wikiUrl(state.title))}" target="_blank" rel="noopener">Wikipedia, "${esc(state.title)}"</a>. ` +
      `Text licensed under <a href="https://creativecommons.org/licenses/by-sa/4.0/" target="_blank" rel="noopener">CC BY-SA 4.0</a>. ` +
      `Adapted for offline use: markup removed and text split into paragraphs.`;

    const cur = state.favs[state.sel] || {};
    $('favBtn').textContent = cur.fav ? 'Unfavourite' : 'Favourite';
  }

  // ---------- saving favourites and notes ----------
  // Returns true when the card saved the change.
  async function save(i, fav, note) {
    if (state.busy) { say('Still saving. Please wait a moment.', true); return false; }
    state.busy = true;
    $('favBtn').disabled = true;
    $('noteBtn').disabled = true;
    $('noteSave').disabled = true;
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
      return true;
    } catch (e) {
      fail(e);
      return false;
    } finally {
      state.busy = false;
      $('favBtn').disabled = false;
      $('noteBtn').disabled = false;
      $('noteSave').disabled = false;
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

  // Note panel (replaces the browser prompt)
  function editNote() {
    if (!requireSelection()) return;
    const f = state.favs[state.sel] || {};
    $('noteText').value = f.note || '';
    $('notePanel').classList.remove('hidden');
    $('noteText').focus();
  }

  function closeNote() {
    $('notePanel').classList.add('hidden');
  }

  async function submitNote() {
    if (state.sel < 0) { say('Tap a paragraph first.', true); return; }
    const f = state.favs[state.sel] || {};
    const ok = await save(state.sel, !!f.fav, $('noteText').value.trim());
    if (ok) closeNote();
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
          <div class="snip">${esc(cleanText(f.text || ''))}</div>
          ${f.note ? `<div class="annot">${esc(f.note)}</div>` : ''}
        </div>`).join('');
    } catch (e) {
      $('favlist').innerHTML = '';
      fail(e);
    }
  }

  async function openFavParagraph(title, para) {
    await openArticle(title);
    if (state.title !== title) return;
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
      let md = '# WikiPoint notes\n\n';
      md += 'Article text from Wikipedia, licensed under CC BY-SA 4.0 (https://creativecommons.org/licenses/by-sa/4.0/). ';
      md += 'WikiPoint is an independent project and is not endorsed by or affiliated with the Wikimedia Foundation.\n\n';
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
        md += `Source: ${wikiUrl(f.title)}\n\n`;
        md += `Paragraph ${Number(f.para) + 1}\n\n`;
        const paras = cache[f.title];
        if (paras === null) {
          md += '> (could not load this article from the card)\n\n';
        } else {
          const raw = cleanText(stripHash(paras[f.para] || '')) || '(paragraph not found)';
          md += `> ${raw}\n\n`;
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
      dl.download = 'wikipoint-notes.md';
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
    const on = !!state.pin;
    $('adminBtn').textContent = on ? 'Admin: on' : 'Admin';
    $('adminBtn').classList.toggle('on', on);
    $('scanBtn').classList.toggle('hidden', !on);
  }

  // Opens the PIN panel, or turns admin mode off if it's already on
  function toggleAdmin() {
    if (state.pin) {
      state.pin = '';
      updateAdmin();
      renderArticle();
      say('Admin mode off.');
      return;
    }
    $('adminPanel').classList.toggle('hidden');
    if (!$('adminPanel').classList.contains('hidden')) $('adminPin').focus();
  }

  async function unlockAdmin() {
    const pin = $('adminPin').value.trim();
    if (!pin) { say('Enter the admin PIN.', true); return; }
    try {
      await api('/api/admin/check', { method: 'POST', body: new URLSearchParams({ pin }) });
      state.pin = pin;
      $('adminPin').value = '';
      $('adminPanel').classList.add('hidden');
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
  $('navHome').addEventListener('click', () => show('home'));
  $('navSearch').addEventListener('click', () => show('search'));
  $('navFavs').addEventListener('click', showFavs);
  $('adminBtn').addEventListener('click', toggleAdmin);
  $('adminUnlock').addEventListener('click', unlockAdmin);
  $('adminCancel').addEventListener('click', () => $('adminPanel').classList.add('hidden'));
  $('adminPin').addEventListener('keydown', e => { if (e.key === 'Enter') unlockAdmin(); });

  $('shuffleBtn').addEventListener('click', startFeed);
  $('moreBtn').addEventListener('click', loadFeed);

  $('goBtn').addEventListener('click', doSearch);
  $('surpriseBtn').addEventListener('click', surprise);
  $('backBtn').addEventListener('click', () => show('search'));
  $('favBtn').addEventListener('click', toggleFav);
  $('noteBtn').addEventListener('click', editNote);
  $('noteSave').addEventListener('click', submitNote);
  $('noteCancel').addEventListener('click', closeNote);
  $('exportBtn').addEventListener('click', exportFavs);
  $('scanBtn').addEventListener('click', scanNotes);

  $('q').addEventListener('keydown', e => { if (e.key === 'Enter') doSearch(); });

  // Any title on the home page or search results opens the article
  function onTitleClick(e) {
    const t = e.target.closest('.card-t, .hit');
    if (t && t.dataset.t) openArticle(t.dataset.t);
  }
  function onTitleKey(e) {
    if (e.key !== 'Enter') return;
    const t = e.target.closest('.card-t, .hit');
    if (t && t.dataset.t) openArticle(t.dataset.t);
  }
  $('home').addEventListener('click', onTitleClick);
  $('home').addEventListener('keydown', onTitleKey);
  $('hits').addEventListener('click', onTitleClick);
  $('hits').addEventListener('keydown', onTitleKey);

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

  // Load more automatically as the reader nears the end of the feed
  if ('IntersectionObserver' in window) {
    new IntersectionObserver(entries => {
      if (entries[0].isIntersecting && !$('home').classList.contains('hidden')) loadFeed();
    }, { rootMargin: '300px' }).observe($('feedEnd'));
  }

  // ---------- startup ----------
  updateAdmin();
  loadHub();
  loadDaily();
  startFeed();
  show('home');
})();
</script>
</body></html>
)rawliteral";
