# Guide for language models

Read `README.md` first.

- Never change anything under `original/`. `analysis/` and `decompiled/` are generated: change the script and run it again.
- Addresses: `seg:off` with the decimal segment number of the NE file (`analysis/`), `sel:off` with `sel = 0x1000 + 8 × (seg − 1)` in Ghidra's output. Segment 16 = data = `1078`. `scripts/lookup.py NIJNTJE5.EXE 1008:161e` finds the function.
- Findings belong in `../docs/`, with the address that proves them.

| Question | Place |
|---|---|
| a window, its buttons, sizes and handlers | `analysis/NIJNTJE5.EXE/forms/<FORM>.txt` |
| the code of a handler | `decompiled/game__NIJNTJE5.EXE/functions/*_<Form>_<Handler>.c` |
| who calls a Windows function | `analysis/<module>/fixups.csv` (kind ordinal), `decompiled/<id>/calls.csv` |
| who uses a text | `decompiled/<id>/strings.csv` |
| calls through virtual tables | `analysis/<module>/unresolved.csv` |

## The game program

| Form | Segment | What it is |
|---|---|---|
| TfrmMenu | 1018:038d and up | main menu; `1018:0a52` reads NIJNTJE.INI |
| TfrmLees | 1000:047e and up | reading: 12 pages with a picture, speech and words to click (`TNijnText`) |
| TfrmKleurGelijk | 1008:0684 and up | colour the right picture like the left one: 30 pictures, printing |
| TfrmKleurWeghalen | 1000:1fdb and up | the elephant sucks up the colour it asks for: 15 pictures |
| TfrmKleurGebruiken | 1010:04d5 and up | paint with the colour that is asked for: 12 pictures, printing |
| TfrmOptions, TAboutBox, TAboutBox1, TAboutBox2 | see `analysis/…/names.csv` | options window and about boxes |

- `FUN_1028_26f3` says whether a picture is still sliding in (TImageFX). While it does, the buttons do nothing. That is by design.
- Answers of the colour games: `PICS/*.DAT`, see `../docs/table-limits.md`. `FUN_1008_161e`, `FUN_1000_2cbb` give the next right answer for players who use only the space bar.
- Globals: `1078:1e9a` printing on, `1078:1eaa` words left out while reading (0, 1, 2), `1078:1ea9` keyboard mode, `1078:1eab` mouse switched off in the options, `1078:1eb0` the right mouse button works like the left, `1078:1d44` folder of the program, `1078:1d14` step of the asked colour.
- `TNijnText` (`1018:1b55` to `1018:1ef7`) draws a text from a `.VLD` file word by word, underlines the word under the pointer and names it to the window, which plays `LEES/SOUND/WOORD/<word>.WAV`.
- Segments 1028 to 1070 are component libraries, the Delphi 1 VCL and its run-time system.
