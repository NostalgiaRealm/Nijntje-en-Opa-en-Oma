// Everything the page and the game thread know about this game. The rest of source/ knows no game.
const DIR = 'D:\\NIJNTJE\\NIJNTJE5\\';

export const GAME = {
  id: 'nijntjeenopaenoma',                       // name of the browser storage: settings, drive C:
  title: 'nijntje en opa en oma',
  programFile: 'NIJNTJE/NIJNTJE5/NIJNTJE5.EXE',  // on the disc
  program: 'nijntje5',                           // public/game/<program>.wasm
  dir: DIR,                                      // folder of the program on the CD (D:)
  readme: 'LEESMIJ.TXT',
  help: 'nijn5',                                 // name of the converted help file, game/help/<help>.json
  helpFile: 'NIJNTJE/NIJNTJE5/NIJN5.HLP',        // WinHelp file on the disc
  ini: 'C:\\WINDOWS\\NIJNTJE.INI',
  /** NIJNTJE.INI as the installer writes it for playing from the CD (INSTALL.INS; this disc has no NIJNTJE.INI of its own) */
  freshDrive() {
    const dir = DIR.slice(0, -1);
    return { [this.ini]: ['[Main]', 'CD-ROM=D:', `InstallDir5=${dir}`, `Data5=${dir}`,
      '', '[Algemeen]', 'Stoppen=1', 'Bescherming=0', 'Printen=0', 'PrintVertraging=0', 'Geluid=1',
      '', '[Voorleesboekje]', 'rijmen=1', '', '[Toetsenbord]', 'Aan=1', 'bediening=2',
      '', '[Muis]', 'SignaalWijzer=1', 'SignaalKnop=1', 'Aan=1', 'Wijzer=1', 'LinksRechts=1', ''].join('\r\n') };
  },
  /** disc files the program reads that belong in the one download at the start: pictures, texts and what every start needs */
  inPack: rel => /^NIJNTJE\/NIJNTJE5\/((PICS|LEES|OLIFANT|ANIM)\/(?!SOUND\/)|NIJNTJE5\.EXE$)/i.test(rel),
  /** small sounds that come in one bundle (they stay on the site one by one too, for a click before the bundle is there) */
  setOf: rel => (/\/SOUND\/SLV[^/]+\.WAV$/i.test(rel) ? 'slv' : /\/SOUND\/WOORD\//i.test(rel) ? 'woord' : null),
  /** what to fetch ahead once the program has read this file (null: at the start and when the options change), most urgent first.
   *  Reading (1000:0a97, 1000:1087, 1000:12fd): PV<page>, or PR<page> and its rhyme PR<page>R, or PL<page><line> and PL<page><line>R,
   *  after "rijmen" 1, 2 or 3 in the .INI file (1018:0a52). The colour asked for (1010:130f): KG<picture><step>0<1 or 2, by chance>. The elephant
   *  (1000:282c): SLV<colour>00, then 01 to 04 by chance. A name that does not exist is skipped. */
  ahead(path, ini) {
    const lees = n => `${DIR}LEES\\SOUND\\${n}.WAV`, two = n => String(n).padStart(2, '0');
    const asked = (picture, step) => [1, 2].map(v => `${DIR}SOUND\\KG${two(picture)}${two(step)}0${v}.WAV`);
    if (path === null) {
      const page1 = { 2: ['PR1', 'PR1R'], 3: ['PL11', 'PL11R', 'PL12'] }[/^rijmen=(\d)/im.exec(ini)?.[1]] || ['PV1'];
      return [...page1.map(lees), `${DIR}SOUND\\SLVGE00.WAV`, ...asked(1, 1), 'slv'];
    }
    const name = path.split('\\').pop(); let m;
    if ((m = /^(P[RV])(\d+)R?\./.exec(name))) { const n = Number(m[2]); return [...[m[1] + n + 'R', m[1] + (n + 1), m[1] + (n + 1) + 'R'].map(lees), 'woord', lees(m[1] + (n + 2))]; }
    if ((m = /^PL(\d+)(\d)R?\./.exec(name))) { const n = Number(m[1]), l = Number(m[2]); return [...[`PL${n}${l}R`, ...(l < 4 ? [`PL${n}${l + 1}`, `PL${n}${l + 1}R`] : []), `PL${n + 1}1`, `PL${n + 1}1R`].map(lees), 'woord']; }
    if ((m = /^KG(\d\d)(\d\d)/.exec(name))) { const n = Number(m[1]), step = Number(m[2]); return [...asked(n, step + 1), ...asked(n + 1, 1), ...asked(n, step + 2)]; }
    return [];
  },
  /** the rest of the disc the program can open (sounds, and the program itself for its CD check) */
  onSite: rel => /^NIJNTJE\/NIJNTJE5\//i.test(rel) || /^LEESMIJ\.TXT$/i.test(rel),
  /** what the program itself still has for its makers: a line in its .INI file. The page hands it to the program for one
   *  visit only and never stores it (docs/hidden-content.md) */
  devTools: [],                                  // the program has none that still works (docs/hidden-content.md)
  menuScreen: 'TfrmMenu',                         // window class of the main menu
  /** Alt+Shift+F1 opens the original's own options window (TfrmMenu.FormKeyUp 2:342e) */
  optionsKeys: [0x12, 0x10, 0x70],
  /** window class of a screen -> where its own stop or back button is (controller B) */
  back: { TfrmMenu: [577, 400], TfrmLees: [577, 433], TfrmKleurGelijk: [597, 429], TfrmKleurGebruiken: [581, 389], TfrmKleurWeghalen: [581, 389],
    TfrmOptions: [548, 432], TAboutBox: [445, 419], TAboutBox1: [492, 347], TAboutBox2: [452, 310] },
  /** the program enlarges a picture by whole numbers only: at 300 dpi it fills the width of a page as in 1997 */
  printerDpi: 300,
};
