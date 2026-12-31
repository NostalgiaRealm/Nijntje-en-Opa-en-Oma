// This game's steps for the checks, on top of the port kit's player p (tools/kit/lib.mjs): places are in the
// game's own 640x480 pixels. With a finger the cursor is slid there and tapped (the port's default).
import fs from 'node:fs';
import { touchpad } from './touch.mjs';
import { decode } from '../screens.mjs';
export const ACTIVITY = { TfrmLees: [245, 227], TfrmKleurGelijk: [390, 227], TfrmKleurWeghalen: [245, 372], TfrmKleurGebruiken: [390, 372] };
export const BACK = { TfrmLees: [577, 433], TfrmKleurGelijk: [601, 433], TfrmKleurWeghalen: [585, 393], TfrmKleurGebruiken: [585, 393] };
export const NEXT = { TfrmKleurGelijk: [473, 433], TfrmKleurWeghalen: [585, 201], TfrmKleurGebruiken: [585, 201] };
export const st = (p) => p.page.evaluate(() => window.__game.state());
export const until = (p, fn, ms, what) => p.until(fn, null, ms, what);
/** a place in the game -> a place on the page */
export async function at(p, x, y) {
  const b = await p.page.locator('#screen').boundingBox(), s = await p.page.evaluate(() => window.__game.scene());
  return [b.x + s.x + (x + 0.5) * s.w / 640, b.y + s.y + (y + 0.5) * s.h / 480];
}
/** One finger: real touches where the browser takes them (Chromium, Android), pointer events made in the page elsewhere. */
export function finger(p) {
  if (p.finger) return p.finger;
  let cdp;
  p.send = async (type, x, y) => {
    const session = await (cdp ??= p.page.context().newCDPSession(p.page).catch(() => false));
    if (session) return session.send('Input.dispatchTouchEvent', { type: { start: 'touchStart', move: 'touchMove', end: 'touchEnd' }[type], touchPoints: type === 'end' ? [] : [{ x, y }] });
    return p.page.evaluate(([t, clientX, clientY]) => { document.getElementById('screen').dispatchEvent(new PointerEvent({ start: 'pointerdown', move: 'pointermove', end: 'pointerup' }[t], { pointerId: 7, pointerType: 'touch', isPrimary: true, bubbles: true, cancelable: true, clientX, clientY, buttons: t === 'end' ? 0 : 1 })); }, [type, x, y]);
  };
  return p.finger = touchpad(p.page, p.send);
}
export async function click(p, x, y) { if (p.touch) await finger(p).click(x, y); else { const m = p.page.mouse; await m.move(...await at(p, x, y)); await p.sleep(80); await m.down(); await p.sleep(80); await m.up(); await p.sleep(80); } }
/** The colour of one pixel of the game's picture, '#rrggbb'. */
export const colour = (p, x, y) => p.page.evaluate(([a, b]) => { const f = window.__game.picture(), c = 640 * 480 + f[b * 640 + a] * 3; return '#' + [0, 1, 2].map((k) => f[c + k].toString(16).padStart(2, '0')).join(''); }, [x, y]);
export const isColour = (p, x, y, want, what, ms = 8000) => p.until(([a, b, w]) => { const f = window.__game.picture(), c = 640 * 480 + f[b * 640 + a] * 3; return '#' + [0, 1, 2].map((k) => f[c + k].toString(16).padStart(2, '0')).join('') === w; }, [x, y, want], ms, what);
const screen = (p, name, ms = 40000) => p.until((n) => window.__game.state().screen === n, name, ms, name);
/** Until the picture stands still: while one slides in, the program itself ignores its buttons. */
export async function still(p, quiet = 500) { for (let f = -1, since = Date.now(), t0 = since; Date.now() - since < quiet; await p.sleep(50)) { const n = (await st(p)).frame; if (n !== f) { f = n; since = Date.now(); } if (Date.now() - t0 > 20000) throw new Error('the picture keeps moving'); } }
export async function boot(p) { await p.press('#play'); await screen(p, 'TfrmMenu', 60000); await p.sleep(1200); }
export async function open(p, name) { await still(p); await click(p, ...ACTIVITY[name]); await screen(p, name); await still(p); }
export async function back(p) { await still(p); const s = (await st(p)).screen; await click(p, ...BACK[s]); await screen(p, 'TfrmMenu'); await p.sleep(400); }
/** The game's own options window, by the port's button in the settings (works with mouse, finger and controller). */
export async function options(p) { await p.press('#b-settings'); await p.page.locator('#s-options').scrollIntoViewIfNeeded(); await p.press('#s-options'); await screen(p, 'TfrmOptions'); await p.sleep(400); }
/** One value from the game's .INI file on drive C:. */
export const ini = (p, section, key) => p.page.evaluate(([s, k]) => { const t = window.__game.ini().split(`[${s}]`)[1].split('\n[')[0]; return (new RegExp(`^${k}=(.*)$`, 'im').exec(t) || [])[1]?.trim(); }, [section, key]);

// The answers of the three colour games: PICS/<name>.DAT holds rows of x, y, colour and step (docs/table-limits.md),
// places counted from the corner of the picture. Colours 1 to 8 are the pots from left to right.
const POTS = [45, 125, 203, 282, 360, 440, 518, 598], CORNER = { TfrmKleurGelijk: [360, 96], TfrmKleurWeghalen: [152, 72], TfrmKleurGebruiken: [152, 96] };
const NAME = { TfrmKleurGelijk: (n) => `GL${String(Math.ceil(n / 10)).padStart(2, '0')}${String((n - 1) % 10 + 1).padStart(2, '0')}A`, TfrmKleurWeghalen: (n) => `SL${n}`, TfrmKleurGebruiken: (n) => `KG${n}` };
export function answers(game, n) {
  const b = fs.readFileSync(new URL(`../../original-game-decompiled/original/disc/NIJNTJE/NIJNTJE5/PICS/${NAME[game](n)}.DAT`, import.meta.url)), [ox, oy] = CORNER[game];
  return Array.from({ length: b.length >> 3 }, (_, i) => ({ x: ox + b.readInt16LE(i * 8), y: oy + b.readInt16LE(i * 8 + 2), colour: b.readInt16LE(i * 8 + 4), step: b.readInt16LE(i * 8 + 6) }));
}
/** Plays picture n, which must be on the screen, to its end: the program then goes on by itself. */
export async function solve(p, game, n) {
  const take = game === 'TfrmKleurWeghalen', name = `${NAME[game](n)}`; let pot = 0;
  for (const a of answers(game, n)) {
    const was = await colour(p, a.x, a.y); if (take ? was === '#ffffff' : was !== '#ffffff' || a.colour === 8) continue; // filled together with an earlier place
    for (let k = 0; ; k++) {
      if (k === 12) throw new Error(`${name}: nothing happens at ${a.x},${a.y}`);
      if (!take && (pot !== a.colour || k)) { await click(p, POTS[a.colour - 1], 55); pot = a.colour; }
      await click(p, a.x, a.y);
      if (await p.until(([x, y, w]) => { const f = window.__game.picture(), c = 640 * 480 + f[y * 640 + x] * 3; return '#' + [0, 1, 2].map((i) => f[c + i].toString(16).padStart(2, '0')).join('') !== w; }, [a.x, a.y, was], 1500, name).then(() => true, () => false)) break;
    }
  }
  await still(p, 1500);
}
/** The colour the player sees at a place: from a photograph of the window, not from the game's own picture. WebKit showed the canvas one drawing late. */
export async function seen(p, x, y) {
  const [cx, cy] = await at(p, x, y), { rgb } = decode(await p.page.screenshot({ clip: { x: Math.round(cx), y: Math.round(cy), width: 1, height: 1 }, scale: 'css' }));
  return '#' + [0, 1, 2].map((k) => rgb[k].toString(16).padStart(2, '0')).join('');
}
