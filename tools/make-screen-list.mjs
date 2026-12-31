#!/usr/bin/env node
// Writes docs/screens.json (checked by tools/screens.mjs): every window of NIJNTJE5.EXE. The pictures come from
// docs/screen-steps.txt, played in the original (tools/original/win31.py) and in the port (tools/explore.mjs).
import fs from 'node:fs';
const LETTERS = 'letter shapes only: the port draws with the free Liberation fonts, the original with the Windows 3.1 fonts Arial, System and MS Sans Serif, which may not be shared. Places, sizes and line breaks are the same';
const corner = { box: [600, 460, 40, 20], why: 'the mouse pointer, parked here in the original; the port draws it outside the picture' };
const s = (id, source, how, o = {}) => ({ id, source, how, reference: `screens/original/${id}.png`, port: `screens/port/${id}.png`, ignore: [corner], ...o });
const text = { difference: LETTERS }, n = (a, b) => Array.from({ length: b - a + 1 }, (_, i) => a + i);
const screens = [
  s('menu', 'TfrmMenu', 'the first screen'),
  ...n(1, 13).map((i) => s(`lees-${i}`, 'TfrmLees, 1000:1087', i > 12 ? 'one page after the last: a blank page' : `reading, page ${i}`, i > 12 ? {} : text)),
  s('rhyme-1', 'TfrmLees, 1000:1087', 'reading, page 1, with "Rijmwoord weg"', text), s('last-1', 'TfrmLees, 1000:1087', 'reading, page 1, with "Laatste woorden weg"', text),
  ...n(1, 30).map((i) => s(`gelijk-${i}`, 'TfrmKleurGelijk, 1008:1161', `the same colours, picture ${i}`)),
  ...['rood', 'blauw', 'groen', 'grijs', 'bruin', 'zwart', 'wit'].map((c) => s(`gelijk-${c}`, 'TfrmKleurGelijk, 1008:1430', c === 'blauw' ? 'the right colour stays' : `the ${c} pot: a wrong colour is taken back`)),
  s('gelijk-moon', 'TfrmKleurGelijk, 1008:161e', 'picture 1 completed: picture 2 follows'), s('gelijk-print', 'TfrmKleurGelijk, 1008:1430', 'printing switched on and something coloured: the print button appears'),
  ...n(1, 15).map((i) => s(`weg-${i}`, 'TfrmKleurWeghalen, 1000:25e0', `the elephant, picture ${i}`)),
  s('weg-wrong', 'TfrmKleurWeghalen, 1000:3003', 'the elephant: a wrong place'), s('weg-sucked', 'TfrmKleurWeghalen, 1000:3003', 'the elephant took one place'), s('weg-step2', 'TfrmKleurWeghalen, 1000:3003', 'the second colour'), s('weg-step3', 'TfrmKleurWeghalen, 1000:3003', 'the third colour'), s('weg-done', 'TfrmKleurWeghalen, 1000:2cbb', 'picture 1 completed'),
  ...n(1, 12).map((i) => s(`gebruik-${i}`, 'TfrmKleurGebruiken, 1010:0fea', `the colour asked for, picture ${i}`)),
  s('gebruik-pot', 'TfrmKleurGebruiken, 1010:23e7', 'the red pot chosen'), s('gebruik-done', 'TfrmKleurGebruiken, 1010:1c54', 'picture 1 completed: picture 2 follows'), s('gebruik-print', 'TfrmKleurGebruiken, 1010:154f', 'printing switched on and one step done: the print button appears'),
  s('about', 'TAboutBox', 'the "i" in the menu', text), s('about-1', 'TAboutBox1', 'about: the first picture button', text), s('about-2', 'TAboutBox2', 'about: the second picture button', text),
  ...[['1', 'Algemeen'], ['2', 'Toetsenbord'], ['3', 'Muis']].flatMap(([i, tab]) => [s(`options-${i}`, 'TfrmOptions', `Alt+Shift+F1 in the menu, tab ${tab}`, text), s(`options-${i}-off`, 'TfrmOptions', `tab ${tab} with its check boxes clicked off`, text)]),
  s('options-rhyme', 'TfrmOptions', 'Voorleesboekje on "Rijmwoord weg"', text),
  s('options-print', 'TfrmOptions', 'Bescherming off and Printen on: the slider for the delay is free', text),
];
const all = (p) => screens.map((x) => x.id).filter((x) => x.startsWith(p));
fs.writeFileSync('docs/screens.json', JSON.stringify({
  reference: 'NIJNTJE5.EXE from the 1997 disc in Windows 3.1 in DOSBox Staging, 640x480, 256 colours, steps by tools/original/win31.py',
  port: 'the browser build in Playwright Chromium, the game picture itself (640x480), steps by tools/explore.mjs', gamma: 1, screens,
  replaced: [
    { original: 'GDI TextOut, ExtTextOut, GetTextExtent and the font choice of Windows', port: 'source/host/text16.js', screens: ['lees-1', 'options-1', 'about'] },
    { original: 'GDI BitBlt, StretchDIBits, FloodFill, palettes and regions', port: 'source/host/gdi16.js, source/host/gdiapi16.js', screens: ['gelijk-1', 'gelijk-blauw', 'weg-sucked', 'gebruik-done'] },
    { original: 'USER check boxes, radio buttons and push buttons', port: 'source/host/controls16.js', screens: ['options-1', 'options-1-off', 'options-2-off', 'options-3'] },
  ],
  behavior: [{ id: 'new-save', source: 'TfrmOptions OK button and FUN_1020_021c, NIJNTJE.INI on drive C', how: 'the settings file of a new player, and the same file after switching printing on with OK; read from both programs', reference: 'behavior/original/settings.json', port: 'behavior/port/settings.json' }],
  cases: {
    'first-start': ['menu'], 'every-menu': ['menu', ...all('about')], settings: all('options'), 'in-game-menu': { none: 'the original has no pause menu' }, quit: { none: 'the original closes at once with the red button; the port then shows its own start page' },
    failure: { none: 'nothing can be lost in this game' }, result: ['gelijk-moon', 'weg-done', 'gebruik-done'], 'finished-game': { none: 'the game keeps no progress; after the last picture a game starts again or returns to the menu' }, reward: { none: 'the game gives no prizes' },
    'full-list': { none: 'there are no lists' }, 'longest-text': all('lees').slice(0, 12), 'control-states': ['gelijk-print', 'gebruik-print', ...all('options')],
    'new-save': ['new-save'], 'player-name': { none: 'the game never asks for a name and shows none' }, sounds: { none: 'the translated program starts its own sound files by name; every one was found on the disc (docs/hidden-content.md)' },
    'given-once': { none: 'nothing is won' }, 'every-win': { none: 'nothing is won' }, 'shop-and-locks': { none: 'nothing is sold or locked' }, 'old-save': { none: 'this is the first release' }, 'unused-files': { none: 'the files the port never loads are never loaded by the original either (docs/hidden-content.md)' },
  },
}, null, 1) + '\n');
