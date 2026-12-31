# Fixed tables

There were no updates or add-ons, so no numbers beyond the original ones exist. Every number a player can choose, and the tables it goes to:

| What | Values | Goes to |
|---|---|---|
| reading page | 1 to 13 (12 pages and one blank page) | file names only (`LEES<n>`, `PV/PR/PL<n>`). A page without files stays blank |
| the same colours | groups 1 to 3 of 10 pictures (`1008:161e`) | file names, table A |
| the elephant | 1 to 15 | file names, table B |
| the colour asked for | 1 to 12, then 1 again (`1010:1c54`) | file names, table C, speech `KG<picture><step><1 or 2>` |
| colour | 1 to 8 | one pot each; a switch with 8 cases |

The saved settings are single values with fixed names; there are no lists of players or scores.

The program reads the answers of a picture into fixed tables without checking the length of the file. A row is 8 bytes: x, y, colour, step.

| Table | Address | Rows | Behind it | Longest file on the disc |
|---|---|--:|---|---|
| A, the same colours | `1078:0d2e` | 100 | the counter `1078:104e` | GL0309A.DAT, 25 rows |
| B, the elephant | `1078:105a` | 200 | the counter `1078:169a` | SL14.DAT, 23 rows |
| C, the colour asked for | `1078:16d0` | 100 | the second table | KG4.DAT, 38 rows |
| second table for `KG<n>.CHK` | `1078:19f0` | 100 | the counter `1078:1d10` | no such file |

All files fit. `node tools/check-tables.mjs` fails when one does not.
