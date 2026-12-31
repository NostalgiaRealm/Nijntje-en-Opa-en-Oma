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
  /** disc files the program reads that belong in the one download at the start; the others are fetched when opened */
  inPack: rel => /^NIJNTJE\/NIJNTJE5\/(PICS|LEES|OLIFANT|ANIM)\/(?!SOUND\/)/i.test(rel),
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
