#!/usr/bin/env node
// Speech on a mobile connection: reading at a normal pace and leafing on quickly, a clicked word, and the questions of
// the two games that speak. The page plays each sound whole from memory, so a download cannot make a hole in one. What
// can go wrong is the game standing still for a file: counted in the game thread itself. Adapted from Nijntje en de Dieren.
//   quiet-audio node tools/check-slow.mjs [--lines 4g,3g] [--engine chromium] [--site dist]
import { OUT, SITE, browser, game, opt, own, player, pool, ready, results } from './kit/lib.mjs';
import { serve } from './kit/serve.mjs';
import { back, click, open, options, solve, st, still, until } from './lib/play.mjs';

const LINES = { wire: {}, '4g': { delay: 70, rate: 12e6 / 8 }, '3g': { delay: 200, rate: 3e6 / 8 } }, NEXT = [449, 433], WORDS = [[100, 105], [57, 173], [235, 173]];
const engine = opt('engine', 'chromium');
await pool(opt('lines', '4g,3g').split(',').map((line) => async () => {
  const { check, log, finish } = results(`slow ${line} ${engine}`), server = await serve(SITE, { ...game.host, path: game.path });
  const b = await browser(engine), p = player(b.page, { engine, patience: 4, out: `${OUT}/slow-${line}` });
  try {
    await b.page.goto(server.url); await ready(p);
    await b.page.evaluate(() => { const C = AudioContext.prototype, make = C.createBufferSource; window.__played = []; C.createBufferSource = function () { const s = make.call(this), start = s.start.bind(s); s.start = (t, at) => { window.__played.push(s.buffer.duration); start(t, at); }; return s; }; });
    await p.press('#play'); await until(p, () => __game.state().running, 30000, 'the start');
    server.set(LINES[line]);          // from here: the 8 MB program is 0.4 MB on a real host, this server does not pack
    await until(p, () => __game.state().screen === 'TfrmMenu', 30000, 'the menu'); await p.sleep(3000);
    let seen = 0; const names = (r) => r.map((x) => x.path.split('\\').pop()).join(' ');
    const part = async (name) => { const r = await b.page.evaluate((n) => __game.reads.slice(n), seen); seen += r.length; const ms = Math.round(r.reduce((a, x) => a + x.waited, 0)); log(`${name}: ${r.length} files, the game waited ${ms} ms`, r.map((x) => `${x.path.split('\\').pop()} ${Math.round(x.waited)}`).join(' ')); return [r, ms]; };
    const spoken = (from) => b.page.waitForFunction((n) => __game.reads.length > n, from, { timeout: 30000 });
    await part('start');
    // reading, 12 seconds a page; then a word
    await open(p, 'TfrmLees'); await spoken(seen); await p.sleep(12000);
    for (let i = 0; i < 3; i++) { const n = (await b.page.evaluate(() => __game.reads.length)); await still(p); await click(p, ...NEXT); await spoken(n); await p.sleep(i ? 9000 : 12000); }
    const [pages, calm] = await part('reading'); check('pages were read', pages.length >= 4, names(pages)); check('reading never waits for a download', calm < 200, `${calm} ms`);
    for (const [x, y] of WORDS) { await click(p, x, y); await p.sleep(900); }
    const [words, word] = await part('words'); check('a word that is clicked speaks at once', words.some((x) => /WOORD/.test(x.path)) && word < 200, `${names(words)} ${word} ms`);
    for (let i = 0; i < 5; i++) { await click(p, ...NEXT); await p.sleep(1500); }
    const [, quick] = await part('leafing quickly'); check('leafing on quickly goes on', (await st(p)).screen === 'TfrmLees', `waited ${quick} ms`);
    // the questions, each picture played with the answers of the game's own files
    await back(p); await open(p, 'TfrmKleurWeghalen'); await solve(p, 'TfrmKleurWeghalen', 1); await p.sleep(1500);
    const [eat, e1] = await part('the elephant'); check('the elephant asks without waiting', eat.length >= 3 && e1 < 200, `${names(eat)} ${e1} ms`);
    await back(p); await open(p, 'TfrmKleurGebruiken'); await solve(p, 'TfrmKleurGebruiken', 1); await solve(p, 'TfrmKleurGebruiken', 2); await p.sleep(1500);
    const [asks, e2] = await part('the colour asked for'); check('the colour is asked for without waiting', asks.length >= 3 && e2 < 200, `${names(asks)} ${e2} ms`);
    // the two other ways of reading, chosen in the game's own options: without the rhyming word, without the last words
    await back(p);
    for (const [name, y, file] of [['without the rhyming word', 346, /PR1\./], ['without the last words', 370, /PL11\./]]) {
      await options(p); await click(p, 128, 53); await p.sleep(400); await click(p, 75, y); await p.sleep(300); await click(p, 452, 432); await until(p, () => __game.state().screen === 'TfrmMenu', 10000, 'the menu'); await p.sleep(2500); await part('the options');
      await open(p, 'TfrmLees'); await p.sleep(9000); await click(p, ...NEXT); await p.sleep(5000);
      const [r, ms] = await part(name); check(`reading ${name} never waits`, r.length >= 2 && file.test(r[0].path) && ms < 200, `${names(r)} ${ms} ms`); await back(p);
    }
    const a = (await st(p)).audio; check('every sound played', !a.failed && a.waves === (await b.page.evaluate(() => window.__played.length)), JSON.stringify(a));
    log(`${server.counts.all} requests, ${(server.counts.bytes / 1e6).toFixed(1)} MB in all`);
    const e = own(p.errors); check('no errors', !e.length, e.slice(0, 3).join(' | '));
  } catch (e) { await p.shot('stuck').catch(() => {}); check('run', false, e.message); }
  await b.close(); server.close(); finish({ engine, line });
}), 3);
process.exit();
