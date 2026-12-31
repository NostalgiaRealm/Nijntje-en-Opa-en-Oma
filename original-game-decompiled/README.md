# Nijntje en Opa en Oma: decompilation

The programs of the Dutch 1997 CD-ROM (October 1997), taken apart for the port in this repository.

| Folder | Content |
|---|---|
| `original/disc/` | the unchanged files of the CD; input of every build |
| `analysis/<module>/` | what the project's own disassembler found: functions, jump tables, relocations, imports; for the Delphi programs also classes, published names and forms |
| `decompiled/<module>/` | Ghidra 12.1.4 output: one C file per function, `functions.csv`, `calls.csv`, `strings.csv` |
| `scripts/` | everything that made the folders above |
| `COVERAGE_REPORT.md`, `MANIFEST.csv` | numbers per module; every original file with its SHA-256 |

`NIJNTJE5.EXE` is a 16-bit Windows program made with Borland Delphi 1. Its forms still carry the names of windows, buttons and event handlers, so most of the game's own functions have their original names. The side programs (the installer and I-View, the viewer for the web pages in `WWW`) are decompiled too. The port does not need them.

The pseudocode is for reading. The port itself runs a direct translation of the machine code (`tools/recomp/`), not this C. I-View and its libraries are the same files as on the CD of nijntje en de dieren; their results were copied from that project.

## Make it again

```
PY=python3   # needs the packages capstone and, for the help file, Pillow
$PY scripts/disasm16.py original/disc/NIJNTJE/NIJNTJE5/NIJNTJE5.EXE analysis/NIJNTJE5.EXE
$PY scripts/delphi1.py  original/disc/NIJNTJE/NIJNTJE5/NIJNTJE5.EXE analysis/NIJNTJE5.EXE
$PY scripts/run_ghidra_batch.py . [--only NAME]     # Ghidra 12.1.4
$PY scripts/build_inventory.py .; $PY scripts/build_coverage.py .
```

The rights to the game stay with Mercis bv and A.W. Bruna Uitgevers B.V.
