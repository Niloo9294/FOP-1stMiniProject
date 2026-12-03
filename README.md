# Rock, Paper, Scissors, Water, Fire (RPSWF)

A modular command-line game written in **C** that expands the classic Rock-Paper-Scissors into a 5-element matchup system played against the computer.

---

## Features

- **5-Element Extended Game Logic**: Incorporates **Rock**, **Paper**, **Scissors**, **Water**, and **Fire** with distinct balance mechanics.
- **Menu-Driven CLI**: Clean navigation using numbered options (`1` to `4`) with automatic screen clearing (`system("clear")`).
- **Score Tracking & Reset**: Keeps track of player and computer scores across consecutive rounds until manually reset.
- **Execution Timer**: Measures total session runtime in milliseconds upon exiting using C's `<time.h>`.
- **Modular Codebase**: Clean division of responsibilities across dedicated functions and `enum` types.

---

## Game Rules

Each element wins against two elements and loses to two elements:

| Element | Beats | Loses To |
| :--- | :--- | :--- |
| **Rock (`r`)** | Scissors, Water | Paper, Fire |
| **Paper (`p`)** | Rock, Fire | Scissors, Water |
| **Scissors (`s`)** | Paper, Water | Rock, Fire |
| **Water (`w`)** | Paper, Fire | Rock, Scissors |
| **Fire (`f`)** | Rock, Scissors | Paper, Water |

*Choosing the same element as the computer results in a draw (`*** Equal! ***`).*

---

## Code Architecture

The program is organized around the `enum RPSWF {ROCK, PAPER, SCISSORS, WATER, FIRE}` enumeration and four core functions:

- **`main()`**: Entry point that calls `run()`.
- **`run()`**: Houses the main game loop, tracks scores (`USER_score`, `PC_score`), handles input validation, and manages session timing (`clock_t`).
- **`judge(enum RPSWF PC, enum RPSWF USER)`**: Evaluates move pairs and returns `true` if the computer wins or `false` if the user wins.
- **`RPS_5()`**: Generates the computer's move using pseudo-random selection (`rand() % 5`) and displays the computer's choice.
- **`help()`**: Prints the complete set of matchup rules and error handling instructions.

---

## Menu Options

1. **`1. Help`** — Displays game rules and dominance relations.
2. **`2. Reset`** — Displays current scores for both player and computer, then resets them to `0`.
3. **`3. Play`** — Prompts for move input (`r`, `p`, `s`, `w`, `f`), displays the computer's counter-move, and updates the score.
4. **`4. Exit`** — Terminates the loop, displays total execution runtime, and exits.

---

## Compilation & Execution

### Prerequisites
- GCC or any standard C99/C11 compatible C compiler.

### Build and Run
```bash
# Compile the program
gcc -o rpswf miniproject.c

# Run the executable (Linux / macOS)
./rpswf
```

> **Note**: The game uses `system("clear")` to refresh the terminal menu, which is compatible with Unix/Linux/macOS terminal environments.
