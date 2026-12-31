# Differences and tests

State of 1.0.0, 31 December 2026. Reference: `NIJNTJE5.EXE` (9 October 1997) in Windows 3.1 in DOSBox Staging. Full parity is not claimed.

## Compared with the original

Every window and picture was photographed in the running original and in the port and compared pixel by pixel: 101 pictures ([screens.json](screens.json), `npm run check`). All 76 without small Windows text are the same. The other 25 (reading pages, about, options) differ only in letter shapes and, on reading pages, in which word was underlined at that moment. The settings file of a new player, and the one after switching printing on, are the same.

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

## Tests of 1.0.0

Filled in after the test round on the release build.
