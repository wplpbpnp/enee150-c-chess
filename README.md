# ENEE150 C Chess Project

C coursework project implementing a console-based chess board/game loop with move validation and test scripts.

## Contents

- `chess.c`, `chess.h` - main game loop and shared declarations
- `check.c` - move validation logic
- `board.c` - board state and board printing routines
- `Tests/` - shell scripts plus input/output files for piece movement checks
- `debug-compile.sh` - debug build command
- `test-run.sh` - runs the piece test scripts

## Build

```bash
gcc check.c board.c chess.c -g
```

This produces the default executable (`a.out`) unless you pass `-o`.

## Run

```bash
./a.out
```

Input format per move:

```text
x_from y_from x_to y_to
```

Enter `-1 -1 -1 -1` to exit.

## Run Tests

```bash
chmod +x test-run.sh Tests/*.sh
./test-run.sh
```

## Notes

- Test scripts in `Tests/` compare move behavior for individual piece types.
- Compiled binaries and generated outputs are excluded from the repository.
