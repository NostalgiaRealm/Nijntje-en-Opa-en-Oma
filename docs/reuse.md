# For the next port

Made from Nijntje en de Dieren 1.0.0. Start with [its notes](https://github.com/NostalgiaRealm/Nijntje-en-de-Dieren/blob/main/docs/reuse.md): the table of the six sister games, the steps for each and the general parts. This page holds what is new. No Windows function had to be added.

| Part | What is new |
|---|---|
| `tools/lib/play.mjs` `answers()`, `solve()` | plays a colour game with the answers the disc itself holds (`.DAT` rows of x, y, colour, step): click, look at the pixel, click again when nothing changed |
| `tools/check-whole.mjs` | a game picture by picture to its last one; `--from` and `--to` split a long run |
| `source/game.js` `freshDrive()` | writes `NIJNTJE.INI` with the values of the installer script (`INSTALL.INS`), for a disc without that file |
| `source/web/main.js` | the section with developer tools hides itself when the game has none; no warning for a touch that can no longer be cancelled |
| `source/game.js` `ahead()`, `setOf()`; `source/web/main.js` | the order in which this game wants its sounds, read from its code. `ahead()` also gets the .INI file, because the option "rijmen" decides which speech a page plays, and runs again when the options change. The loader itself is that of Nijntje en de Dieren 1.0.2 |
| `tools/check-slow.mjs` | also plays the two colour games that speak |
| `source/host/gdiapi16.js` | `Rectangle` with a wide pen, taken from Nijntje en het Feest |

Things to know:

- `TNijnText` (games 4, 5 and 6) needs nothing special. A `.VLD` file is a list of 36-byte records; the component keeps 80 of them, the longest here has 25.
- "Bescherming" is off for a new player on this disc, so only "Printen mogelijk" has to be switched on.
- The emulated original sometimes lets a click pass. Put a harmless click first and look at every photograph; one lost click makes all later photographs show the wrong window.
- Pictures that go on by themselves need long waits in the step list, or the photograph falls in the slide.
