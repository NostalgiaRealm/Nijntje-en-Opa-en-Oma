#!/usr/bin/env node
// Plays a colour game picture by picture with the answers of the disc, through its last picture.
//   quiet-audio node tools/check-whole.mjs gelijk|weghalen|gebruiken [--from 1] [--to LAST] [--browser chromium|firefox|webkit]
import { OUT, SITE, browser, game, opt, player, ready, results } from './kit/lib.mjs';
import { serve } from './kit/serve.mjs';
import { NEXT, boot, click, open, solve, st, still } from './lib/play.mjs';

const GAMES = { gelijk: ['TfrmKleurGelijk', 30], weghalen: ['TfrmKleurWeghalen', 15], gebruiken: ['TfrmKleurGebruiken', 12] };
const which = process.argv[2], [form, last] = GAMES[which], from = Number(opt('from', 1)), to = Number(opt('to', last)), engine = opt('browser', 'chromium');
const { check, log, finish } = results(`whole ${which} ${from}-${to} ${engine}`), server = await serve(SITE, { ...game.host, path: game.path }), b = await browser(engine), p = player(b.page, { engine, out: `${OUT}/whole-${which}` });
const picture = () => p.page.evaluate(() => { const f = __game.picture(); let n = 0; for (let y = 72; y < 450; y++) for (let x = 0; x < 512; x++) n = (n * 31 + f[y * 640 + x]) | 0; return n; });
try {
  await b.page.goto(server.url); await ready(p); await boot(p); await open(p, form);
  for (let n = 1; n < from; n++) { await click(p, ...NEXT[form]); await still(p); }
  for (let n = from; n <= to; n++) { const was = await picture(); await solve(p, form, n); await p.shot(`${n}-after`); const s = (await st(p)).screen; check(`picture ${n}`, await picture() !== was && s === (n === last && which === 'weghalen' ? 'TfrmMenu' : form), s); }
} catch (e) { check('run', false, e.message); await p.shot('stuck'); }
check('no errors', !p.errors.length, p.errors.join(' | ')); await b.close(); server.close(); finish(); process.exit();
