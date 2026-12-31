# Hidden and unused content

What the files and the program hold that a player of the CD does not see. "Proven" means read in the code or data at the given address.

| Item | Where | What it is | In the port |
|---|---|---|---|
| `stamps-xy=1` in `[Main]` of NIJNTJE.INI | read by the main menu (`1018:0a52`) into `1078:1d94` | a developer tool of a sister game with stamps. Proven: nothing here uses the value | no, it would do nothing |
| Seven pictures in `ANIM/`, and `EMPTY`, `PLUS` and `MENU2`, `3`, `4`, `5`, `6`, `8`, `10`, `16` in `PICS/` | the disc | pictures of sister games and an animated nijntje. No text in the program names them (inferred from its strings and the files opened while playing) | no: the program has no screen for them |
| Names of colours as speech, `sound\geel.wav` and others | `1008:2ad1`, a routine that starts with a jump to its own end | an earlier version named the colour of a pot. The sound files are not on the disc | no |
| "Signaal muiswijzer boven een knop" | `TfrmOptions`, `chkSignaalWijzer`, invisible | a sound when the pointer is over a button | no |
| `vr=cddbp`, `Colorcheck=off` in `[Main]` | `1018:0a52` | skip the check of the CD and of the number of colours | not needed: both checks succeed |
| Second table of answers, `PICS/KG<n>.CHK` | `1010:0fea`, `1078:19f0` | read when the file exists. No such file is on the disc | no |
| Captions "nijntje en oma en opa", "nijntje en de school" | forms | working names and a leftover of a sister game | no |

There are no extra pages, levels or characters. The options group "Voorleesboekje" (full text, rhyming word left out, last words left out), without function in nijntje en de dieren, works in this game and is visible.
