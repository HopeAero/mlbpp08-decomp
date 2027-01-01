# MLB Power Pros 2008

![Build](assets/badges/build.svg) ![C code](assets/badges/code.svg) ![Game](assets/badges/game.svg) ![Engine](assets/badges/engine.svg) ![Libraries](assets/badges/libraries.svg)

<img src="assets/progress.svg" width="768" alt="Map of files: green, all done; blue, partly done; grey, not done">

<sub>Green: all done. Blue: partly done. Grey: not done. To see it in detail, open `docs/progress.html` in the browser from the
clone: it can be filtered, and a click on a file shows what it still needs.</sub>

[Español](README.es.md)

A decompilation of MLB Power Pros 2008 for the Nintendo Wii.

**Complete: every function of the game, of the engine and of the libraries is written, and compiles to the same instructions
as the original.**

This repository does **not** contain any graphics, sound or executables of the game. An existing copy of the game is required.

> [!NOTE]
> This is a fan project. It is not affiliated with or endorsed by Konami, Nintendo or Major League Baseball.

Supported versions:

- `RL8E54`: USA

## Progress

<!-- progress -->
Updated: 2027-01-01 14:40

| Part | What it is | Functions | Code | Progress |
| --- | --- | ---: | ---: | --- |
| Game | the game's own code (`ovl_main.rel`) | 42,887 / 42,887 | 100.00% | `████████████████████` |
| Engine | graphics, sound and files (`main.dol`) | 1,988 / 1,988 | 100.00% | `████████████████████` |
| Libraries | Nintendo SDK, HOME Menu and compiler | 2,941 / 2,941 | 100.00% | `████████████████████` |
| **Total in C** |  | 47,816 / 47,816 | 100.00% | `████████████████████` |
| Assembly | functions that were already assembly in the original | 137 / 137 | 100.00% | `████████████████████` |
| Data | tables, texts and variables, in bytes | 4,007,104 / 4,007,104 | 100.00% | `████████████████████` |
<!-- /progress -->

- **Done** means that the code compiles to exactly the instructions of the original, checked function by function.
- **Assembly** is counted apart: those functions were already written that way, and they are not part of the total in C.
- **Data** are the tables, texts and variables of every file, written in C with their values. The
  executables made from this source have the SHA-1 of the originals, so all of them are equal.
- The pictures and the font are not in the repository: the build takes them out of your copy of the game (`extract:` in
  `config/RL8E54/config.yml`).
- Twenty-one functions match but have some part that is a guess. They carry the comment `FAKEMATCH` and are listed in
  [docs/fakematch.md](docs/fakematch.md).

## Dependencies

- [Python](https://www.python.org/downloads/) 3.11 or later, added to the `PATH`.
- [ninja](https://github.com/ninja-build/ninja/releases), added to the `PATH`. Quick install: `pip install ninja`.

The compiler, the linker and the other tools are downloaded automatically. WSL and MSYS2 are not needed on Windows. For
other systems see [docs/dependencies.md](docs/dependencies.md); here it has only been tried on Windows.

## Building

1. Clone the repository:

   ```sh
   git clone --single-branch --filter=blob:none https://github.com/HopeAero/mlbpp08-decomp.git
   cd mlbpp08-decomp
   ```

2. Extract these two files from the disc and copy them like this:

   ```text
   orig/RL8E54/sys/main.dol
   orig/RL8E54/files/ovl_main.rel
   ```

3. Configure and download the compilers:

   ```sh
   python configure.py
   ninja build/compilers
   ```

4. Prepare the corrected compilers. The game was built with versions of CodeWarrior that have not survived; this step
   makes them again out of the ones just downloaded:

   ```sh
   python tools/prepare_compilers.py
   ```

5. Build:

   ```sh
   ninja
   ```

At the end, `ninja` checks by SHA-1 that `main.dol` and `ovl_main.rel` are identical to the originals. All the
files are linked from our source and none from the original (`config/RL8E54/linked.txt` lists them), so that check proves the
whole code and its data.

## Contributing

`main` is the source: work on it directly from your clone. After a change, this builds and says whether any function stopped
matching the original:

```sh
python tools/check.py
```

Functions and global data are renamed everywhere at once with `python tools/rename.py OLD NEW`. The rest, with the rules for
names, is in [docs/contributing.md](docs/contributing.md).

## Diffing

Once the first build is done, there is an `objdiff.json` in the project root.

Download [objdiff](https://github.com/encounter/objdiff) and set **Project directory** to this folder. The configuration
loads automatically. Select a file from the left sidebar to see its differences; it is built again when a change is saved.

![objdiff](assets/objdiff.png)

## Layout

| Folder | Content |
| --- | --- |
| `src/game/match/`, `src/game/stadium/`, `src/game/success/`… | The game's own code, by topic: [docs/files.md](docs/files.md) |
| `src/game/unsorted/` | The game's own code that has no topic yet, by address |
| `src/engine/` | Engine: graphics, sound and files, by topic: [docs/engine.md](docs/engine.md) |
| `src/libs/` | Libraries of Nintendo and of the compiler; `libs/from/<project>` are the ones taken from other decompilations: [docs/libraries.md](docs/libraries.md) |
| `include/` | Headers; `sdk/` and `ext/` are those of the libraries |
| `config/RL8E54/` | Symbols and limits of each file |
| `tools/` | Build tools |

## Documentation

- [Contributing](docs/contributing.md)
- [Files of the game, by topic](docs/files.md)
- [The renderer, and what a native one replaces](docs/engine.md#the-renderer)
- [Files of the disc: models, textures, screens, animations, texts and sound](docs/formats.md)
- [The match: pitching, batting, ball, fielding and CPU, with their formulas](docs/match.md)
- [Cameras](docs/cameras.md) and [stadiums](docs/stadiums.md)
- [Season mode](docs/season.md)
- [MLB Life mode](docs/life.md)
- [The saved games](docs/saves.md)
- [Curiosities and bugs of the original](docs/curiosities.md)
- [Where each library comes from](docs/libraries.md)
- [Functions marked FAKEMATCH](docs/fakematch.md)
- [`symbols.txt`](docs/symbols.md)
- [`splits.txt`](docs/splits.md)

## Credits

- encounter and NWPlayer123, for [dtk-template](https://github.com/encounter/dtk-template) and the build system.
- [decompdecomp](https://github.com/n-delic/decompdecomp), the app the decompilation was made with.
- The fourteen projects the libraries come from, among them
  [Super Mario Galaxy](https://github.com/SMGCommunity/Petari) and
  [Animal Crossing: City Folk](https://github.com/ACreTeam/cf-decomp). The full list, with what was taken from each one, is
  in [docs/libraries.md](docs/libraries.md).
