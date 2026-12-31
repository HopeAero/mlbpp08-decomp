# Contributing

[Español](es/contribuir.md)

`main` is the source of the project. Everybody works on it from their own clone, with a branch and a pull request or with a
direct push, and nobody has to send names or patches to somebody else to apply.

## Before starting

Prepare the clone as the [README](../README.md#building) says, and check that it starts well:

```sh
python tools/check.py
```

It builds and has to end with `nothing was lost`.

## Changing something

1. Update: `git pull`.
2. Edit the sources. What can be changed:

   | Change | How |
   | --- | --- |
   | Fields of structures, local variables, comments | directly in the `.c` |
   | Functions and global data | `python tools/rename.py OLD NEW`, which changes `symbols.txt`, sources and documents at once |
   | Move or rename a file | `git mv`, and its path in `configure.py` and `splits.txt` (and its name in `__sinit_\name_c` of `symbols.txt`, if there is one); then `python tools/files_index.py`, which writes `docs/files.md` and `docs/es/archivos.md` again |
   | Code that does not match yet | in its `.c`; then `python tools/check.py --update` |

3. Check: `python tools/check.py`. If a function no longer matches, it says which one.
4. Commit and push. If somebody pushed before, `git pull --rebase`, check again and push. Never `git push --force` on `main`.

Do not edit by hand what is generated: `assets/`, `docs/progress.html`, `docs/libraries.md`, `docs/es/bibliotecas.md` and the
progress table of the two READMEs. They are written again at each sync of the decompilation app.

## Names

**The code has to prove a name.** A wrong name is worse than none: if it is not clear, leave `unkXX` and write the doubt in
`DUDAS.md`.

| What | Form | Example |
| --- | --- | --- |
| Field | `camelCase`, one to three English words | `throwPhase`, `startLevel` |
| Global data | `g` + `PascalCase` | `gHitFlightRates` |
| Function | `Area_VerbObject` | `Ball_PredictLanding` |

- Each file declares its own structures. The same object must have the same field names in every file, but do not join them
  in a common header: it changes what the compiler sees.
- The same `unk30` can be in several structures of a file with different meanings: do not search and replace blindly.
- `#pragma` lines, odd compiler versions and strange ways of writing are there on purpose.
- The comparison does not see `case` values or the contents of tables. Look at those with special care.

## What never goes into the repository

Anything taken from the disc: `main.dol`, `ovl_main.rel`, images, sounds, text dumps. The repository is
public: what is pushed cannot be taken back.

## The decompilation app

It is optional, and it is not needed for any of the above. The machine that has it takes the changes from `main` before it
pushes its own, so it does not overwrite anybody's work.
