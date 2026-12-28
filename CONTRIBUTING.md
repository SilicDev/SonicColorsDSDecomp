# Contribution guide
- [Contribution guide](#contribution-guide)
  - [Project structure](#project-structure)
  - [Decompiling](#decompiling)
  - [Code style](#code-style)

## Project structure
- `build/`: Build output
    - `eur|usa/`: Target version
        - `build/`: Linked ROM objects
        - `delinks/`: Objects delinked from the base ROM
        - `libs|src/`: Built C/C++ code
        - `arm9.o`: Linked ELF object
        - `arm9.o.xMAP`: Map file listing memory addresses for all symbols
- `config/`: [`dsd`](https://github.com/AetiasHax/ds-decomp) configuration files
- `docs/`: Documentation about the game
- `extract/`: Game assets, extracted from your own supplied ROM
    - `eur|usa/`: [`ds-rom`](https://github.com/AetiasHax/ds-rom) extract directories
- `include/`: Include files
- `libs/`: Source C/C++ files for libraries used by the game
- `src/`: Source C/C++ files for the game
- `tools/`: Tools for this project
    - `mwccarm/`: Compiler toolchain
    - `configure.py`: Generates `build.ninja`
    - `mangle.py`: Shows mangled symbol names in a given C/C++ file
    - `requirements.txt`: Python libraries
- `*.sha1`: SHA-1 digests of different versions of the game

Note that the project doesn't support the american version yet.

## Decompiling
The object diffing tool [`objdiff`](https://github.com/encounter/objdiff) to track differences between the decompiled C++ code and the base ROM's code.

## Code style
This project has a `.clang-format` file and all C/C++ files in this project should follow it. Use an editor
compatible with `clang-format` to format the code as you save.