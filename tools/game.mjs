// How the port kit's checks (tools/kit/) play this game: recompiled code in a worker, mouse or finger.
import { NEXT, at, back, boot, click, colour, ini, open, options, seen, solve, st, still, until } from './lib/play.mjs';
export default {
  title: 'Nijntje en Opa en Oma', github: 'NostalgiaRealm/Nijntje-en-Opa-en-Oma', gitlab: 'Nostalgia_Realm/Nijntje-en-Opa-en-Oma',
  site: 'dist', path: '/nijntjeenopaenoma/', live: 'https://games.nostalgiarealm.com/nijntjeenopaenoma/', locale: 'nl-NL',
  host: { isolate: true, immutable: /\/(v|disc)\// },
  app: { linux: 'nijntje-en-opa-en-oma', windows: 'NijntjeEnOpaEnOma.exe', scheme: 'nijntje', profile: 'NIJNTJE_USER_DATA' },
  ready: () => window.crossOriginIsolated && !document.getElementById('play').disabled && !document.getElementById('start').hidden,
  version: () => /v\/([\d.]+)\//.exec(document.documentElement.innerHTML)[1],
  busy: () => /druk/i.test(document.getElementById('net-text')?.textContent || ''),
  pictures: () => __game.state().frame, // the game's own pictures, counted by its thread
  memory: () => __game.memory(),
  async first(p, check) {
    await boot(p); await p.shot('menu');
    // the same colours: the moon, which leads to the second picture
    await open(p, 'TfrmKleurGelijk'); const moon = await colour(p, 548, 246); await solve(p, 'TfrmKleurGelijk', 1); await p.shot('gelijk-2');
    check('the same colours: picture 1 done, picture 2 follows', moon === '#ffffff' && (await st(p)).screen === 'TfrmKleurGelijk');
    if (p.turn) await p.turn();
    await solve(p, 'TfrmKleurGelijk', 2); check(p.turn ? 'after turning the phone picture 2 works too' : 'picture 2 done', true); await p.shot('gelijk-3');
    await still(p); await click(p, ...NEXT.TfrmKleurGelijk); await still(p); await back(p);
    // the elephant takes the colours it asks for away
    await open(p, 'TfrmKleurWeghalen'); await solve(p, 'TfrmKleurWeghalen', 1); check('the elephant: picture 1 done', (await st(p)).screen === 'TfrmKleurWeghalen'); await p.shot('weghalen-2'); await back(p);
    // the colour that is asked for
    await open(p, 'TfrmKleurGebruiken'); await click(p, 125, 55); await p.sleep(400);
    if (p.kind === 'browser') { const c = await seen(p, 72, 110), w = await colour(p, 72, 110); check('the screen shows the red brush too', c === w && w !== '#ffffff', `${c} ${w}`); }
    await solve(p, 'TfrmKleurGebruiken', 1); check('the colour asked for: picture 1 done', (await st(p)).screen === 'TfrmKleurGebruiken'); await p.shot('gebruiken-2'); await back(p);
    // reading: speech
    await open(p, 'TfrmLees'); await until(p, () => __game.state().talk > 1200, 20000, 'speech'); await p.sleep(700);
    const a = (await st(p)).audio; check('the page is read aloud', a.playing && a.context === 'running' && !a.failed, JSON.stringify(a)); await p.shot('lees'); await back(p);
    // the original's options window: the arrow instead of the hand; the port's own volume
    await options(p); await click(p, 508, 53); await p.sleep(500); await click(p, 83, 153); await p.sleep(300); await p.shot('options'); await click(p, 452, 432); await until(p, () => __game.state().screen === 'TfrmMenu', 10000, 'the menu');
    await p.sleep(500); check('the options window saves', await ini(p, 'Muis', 'Wijzer') === '2', await ini(p, 'Muis', 'Wijzer'));
    await p.page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); });
    return { wijzer: '2', volume: 70 };
  },
  async again(p, check, was) {
    await boot(p); const v = await p.page.evaluate(() => Number(document.getElementById('s-vol').value)), w = await ini(p, 'Muis', 'Wijzer');
    check('the options and the volume are kept', w === was.wijzer && v === was.volume, `Wijzer=${w}, volume ${v}`);
  },
  // the busiest moment: pictures that slide in one after another (the reading page stands still)
  async scene(p) {
    await boot(p); await open(p, 'TfrmKleurGelijk'); const [clientX, clientY] = await at(p, ...NEXT.TfrmKleurGelijk);
    await p.page.evaluate(([x, y]) => { const send = (t, b) => document.getElementById('screen').dispatchEvent(new PointerEvent(t, { pointerId: 1, pointerType: 'mouse', isPrimary: true, bubbles: true, cancelable: true, clientX: x, clientY: y, button: 0, buttons: b })); window.__turn = setInterval(() => { send('pointermove', 0); send('pointerdown', 1); setTimeout(() => send('pointerup', 0), 60); }, 400); }, [clientX, clientY]);
    await p.sleep(3000);
  },
  async repeat(p) { await p.page.evaluate(() => clearInterval(window.__turn)); await back(p); await open(p, 'TfrmLees'); await until(p, () => __game.state().talk > 1200, 20000, 'speech'); await p.sleep(1500); },
};
