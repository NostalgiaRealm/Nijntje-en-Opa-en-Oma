#!/usr/bin/env node
// Fast arrow keys and space in one window: every picture must be a whole one. Look at the pictures in work/keys/.
//   quiet-audio node tools/check-keys.mjs TfrmLees|TfrmKleurGelijk|TfrmKleurWeghalen|TfrmKleurGebruiken
import { SITE, browser, game, player, ready } from './kit/lib.mjs'; import { serve } from './kit/serve.mjs'; import { boot, click, open, still } from './lib/play.mjs';
const [F] = process.argv.slice(2), server = await serve(SITE, { ...game.host, path: game.path }), b = await browser('chromium'), p = player(b.page, { out: 'work/keys' }), k = b.page.keyboard;
await b.page.goto(server.url); await ready(p); await boot(p); for (const x of ['Alt','Shift','F1']) await k.down(x); for (const x of ['F1','Shift','Alt']) await k.up(x); await p.sleep(1500); await click(p, 318, 53); await p.sleep(800); await click(p, 83, 179); await p.sleep(400); await click(p, 452, 432); await p.sleep(1500); await open(p, F); await still(p, 1500);
await b.page.mouse.move(2, 2);
const tap = async (c, gap) => { await k.press(c, { delay: 20 }); await p.sleep(gap); };
for (let i = 0; i < 12; i++) await tap('ArrowRight', 70); await still(p, 2500); await p.shot(F + '-right');
for (let i = 0; i < 9; i++) await tap(i % 3 ? 'ArrowLeft' : 'ArrowUp', 110); await still(p, 2500); await p.shot(F + '-mix');
for (let i = 0; i < 8; i++) await tap(i % 2 ? 'ArrowRight' : 'Space', 160); await still(p, 4000); await p.shot(F + '-space');
await tap('ArrowRight', 100); await still(p, 2500); await p.shot(F + '-next'); console.log(F, 'done'); await b.close(); server.close(); process.exit();
