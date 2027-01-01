# Differences and tests

State of 1.0.2, 1 January 2027. Reference: `NIJNTJE5.EXE` (9 October 1997) in Windows 3.1 in DOSBox Staging. Full parity is not claimed.

## Compared with the original

Every window and picture was photographed in the running original and in the port and compared pixel by pixel: 101 pictures ([screens.json](screens.json), `npm run check`). All 76 without small Windows text are the same. The other 25 (reading pages, about, options) differ only in letter shapes and, on reading pages, in which word was underlined at that moment. The settings file of a new player, and the one after switching printing on, are the same.

Correction, 1 January 2027: three of these pictures had been taken with the wrong reading option, in the original and the port alike. `last-1` showed "Rijmwoord weg"; `rhyme-1` and `options-rhyme` showed "Volledig". "Laatste woorden weg" had therefore not been compared for 1.0.0 and 1.0.1. All three were taken again in both and looked at side by side: the same words left out, only the letter shapes differ.

While photographing the asked colour, the original in DOSBox now and then let a click on the picture pass, with the same click working seconds later. The port took every click. The code has no reason for it; probably the emulator, not proven.

## Deliberate differences

| Original | Port | Why |
|---|---|---|
| Arial, System, MS Sans Serif | Liberation fonts with the same widths | the Windows fonts may not be shared |
| Red button in the menu closes the program | the port's start page; the desktop app closes with its window | a page cannot close itself |
| Prints go to the Windows printer | the page is shown first, then printed by the browser or system, or saved as PNG | same picture |
| "Bescherming" locks the whole computer (system modal) | only the choice is kept; it still controls printing | a page may not lock a computer |
| Help opens in WinHelp | the same texts, pictures and links in a window of the port | there is no WinHelp |
| Speech cannot be skipped | E, X / Square, one click or tap | added |
| The print delay counts from the start of Windows | Windows "has been on" for 10 minutes when the game starts | otherwise the button would stay grey for up to 5 minutes |

Added: touch cursor, controller, pause, volume, fullscreen, F9, the skip button, the settings.

## Behaviour of the original that stays

- Pictures slide in for about 1.3 seconds and the buttons do nothing meanwhile (`FUN_1028_26f3`).
- After the last reading page comes one blank page.
- A coloured picture is not kept after turning the page.
- The print button appears once something has been coloured, with "Bescherming" off and "Printen mogelijk" on. The elephant game has none.
- A wrong colour in "the same colours" shows for a moment and is wiped away; in "the colour asked for" the question is said again (`1010:130f`).
- A completed picture leads to the next. After the last one the elephant game returns to the menu; the two others start again at the first picture, or return to the menu when played with the keyboard alone.

## Motion and timers

The program moves things only in the slide of a new picture: a Windows timer of 55 ms, 8 to 20 steps. The port keeps those steps and plays them at an even 50 to 67 ms. There is no movement or physics per picture, no camera and no interpolation, so a faster display changes nothing and there is no frame limit to remove. The page itself draws at the speed of the display.

## Tests of 1.0.2

1.0.2 has the same translated program as 1.0.1; only how the page fetches files changed. The line is simulated on this computer, not a real phone on a mobile network. Time the game stood still for downloads, per part, Chromium:

| Part | 4G, 1.0.1 | 4G, 1.0.2 | 3G, 1.0.1 | 3G, 1.0.2 |
|---|---|---|---|---|
| Reading four pages | 1345 ms | 1 ms | 4872 ms | 1 ms |
| Clicking three words | 302 ms | 0 ms | 807 ms | 0 ms |
| Leafing quickly | 1666 ms | 2 ms | 3562 ms | 2 ms |
| The elephant game, first picture | 672 ms | 1 ms | 1949 ms | 1 ms |
| The colour asked for, two pictures | 590 ms | 1 ms | 1861 ms | 1 ms |

| Test | Result |
|---|---|
| Slow line, also in Firefox and WebKit (4G), and with the rhyming word or the last words left out | passed; at most 6 ms per part |
| Play-through in Chromium, Firefox and WebKit, each also at phone size | passed |
| Refused downloads (429 with and without Retry-After, 503) and answers cut in half, the three browsers | passed; 4 requests to the start screen (WebKit 3), 27 in all |
| Website update from 1.0.1 with a returning player, an open tab and a new visitor | passed, Chromium |
| Touch cursor, simulated controller, F9, skip and mute | passed, Chromium |
| Play-through in installed Chrome and Firefox | passed |

Not tested again for 1.0.2: the desktop packages (new builds of the same app, not started), Android, processor time and memory. The rows below are from 1.0.1 and 1.0.0.

## Tests of 1.0.1

1.0.1 has the same translated program as 1.0.0 (byte for byte); one function of the page changed. Repeated for 1.0.1: the play-through in the three browsers and at phone size, the overlay check in WebKit, the update from 1.0.0 and the desktop packages. The other rows are from 1.0.0.

| Test | Result |
|---|---|
| The elephant game from the menu through its 15th and last picture, back in the menu; the same colours through 30 pictures and the colour asked for through 12. Chromium | passed |
| Played: pictures of all three games, reading aloud, options changed, closed and started again. Chromium, Firefox, WebKit, each also at phone size | passed |
| The same in installed Chrome and Firefox, and in Chrome on Android 15 (emulator, real taps, turned) | passed |
| Touch cursor, simulated controller from start to restart, F9, skip and mute, printing up to the print window. Chromium, Firefox, WebKit | passed |
| Refused downloads (429 with and without Retry-After, 503) and answers cut in half. Chromium, Firefox, WebKit | passed; 4 requests to the start screen |
| Website update with a returning player, an open tab and a new visitor (from the released 1.0.0; for 1.0.0 from a simulated older version) | passed, Chromium |
| Fast arrow keys and space in reading and the three games, option "Spatiebalk en pijltjestoetsen" (a fault in Nijntje en de School) | whole pictures every time, Chromium |
| The Linux folder and AppImage: played, closed and started again (hidden display; the AppImage unpacked itself, FUSE was not used) | passed |
| Windows installer and zip under Wine 11.23, each in a new prefix: two cold starts photographed (first screen visible within 6 seconds, nothing clicked), played, closed and started again | passed |
| 101 windows and pictures beside the running original ([screens.json](screens.json)) | no problems; 25 differ in the shape of the letters only |
| Processor time, a phone's screen, pictures sliding in one after another (measured while the computer was busy with other work) | 1.5 ms per picture on the busiest thread; memory level at 67 MB |
| Public website, signed out, 31 December 2026: every file compared with the build, 404 and 416 answers, ranges and gzip; the play-through in Chromium, Firefox and WebKit, each also at phone size. The server adds preview tags to `index.html`, the only difference | passed |
| Ready to Play card and game page in English, Dutch, Spanish and German: text, screenshot, link to the game | passed, Chromium |
| Fixed tables ([table-limits.md](table-limits.md)) | all files fit |

Not tested: a real printer, a real controller, a real iPhone, iPad or Android device, native Windows, and macOS (the two apps were built and signed ad hoc on Linux and their signatures read back, never started). Not every page and word was listened to.

## Found and fixed

| Symptom | Cause | Check |
|---|---|---|
| 1.0.0 in WebKit: the screen showed the picture from before the last change, such as a white brush after dipping it in red | WebKit shows a canvas one drawing late; a still picture was drawn once. 1.0.1 draws it two more times | "the screen shows the red brush too" in `check-browsers.mjs`; fails on 1.0.0 |
| No settings file for a new player | the installer of the CD writes `NIJNTJE.INI`, the disc has none; the port writes the same values | `freshDrive()` in `source/game.js`, used by every check |
| A warning in the console for a touch that can no longer be cancelled (found in Nijntje in de Zomer en de Winter) | the page tried to cancel every touch | `check-controls.mjs touch` |

No defects are open.

The game has no controller vibration: Windows 3.1 has none and there is no console version. The original never asks for a name, keeps no progress and gives no prizes.
