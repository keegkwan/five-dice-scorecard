# Five Dice Scorecard

A local two-player, 13-round console dice game in C.

## Features

- Rolls five dice and allows selected dice to be rerolled up to twice.
- Uses frequency arrays to evaluate scoring categories, including straights, sets, a full house, and chance.
- Maintains independent scorecards and compares final totals with an upper-section bonus.

## Build and run

Requires a C17 compiler. From the repository root on Linux, macOS, or a compatible shell with Make:

```sh
make
./program
```

On Windows, use a Visual Studio Developer Command Prompt:

```bat
cl /nologo /std:c17 /Fe:program.exe src\functions.c src\main.c
program.exe
```

Select Play Game and follow the prompts for each player. Choose a previously unused scoring category after each turn. Windows uses the original console pause and clear commands; on other platforms these are skipped.

## Project structure

- `src/` — C implementation and header files.
- `tests/test.c` — focused assertions for core functions.
- `Makefile` — build and test commands.

## Verification

Run `make test` to compile and execute the included function-level checks. The program and tests were compiled and run with GCC during portfolio preparation; a complete interactive game playthrough and Windows-specific execution have not been independently verified.

## Notes

Original implementation by Keegan Hosch; documentation, build configuration, tests, and targeted fixes were added during portfolio preparation. Corrected die-index bounds, repeated scoring-category selection, replay score resets, score totals/bonus, and ties. This is a simplified Yahtzee-style scorecard; robust malformed-input handling and all official special rules are not implemented.
