# Number Guessing Game (C++)

A console-based Number Guessing Game built in C++ featuring multiple difficulty levels, smart proximity hints, guess history tracking, and a scoring system.

## Versions Included

| File | Description |
| :--- | :--- |
| **`newpro.cpp`** | **Enhanced Edition** — Features proximity-based hints (*"ULTRA CLOSE!"*, *"SUPER CLOSE!"*, *"Close!"*, *"Not too close."*, *"Very far away!"*) along with Higher/Lower guidance, tighter Easy-mode attempts, and higher scoring (`15` pts per remaining attempt). |
| **`pro.cpp`** | **Standard Edition** — Classic version with straightforward *"Too High!"* / *"Too Low!"* hints and standard scoring (`10` pts per remaining attempt). |

## Difficulty Levels

| Level | Range | Attempts (`newpro.cpp`) | Attempts (`pro.cpp`) |
| :--- | :--- | :--- | :--- |
| **Easy** | 1 – 20 | 3 | 5 |
| **Medium** | 1 – 50 | 5 | 5 |
| **Hard** | 1 – 100 | 7 | 7 |

## Features
* **Random Number Generation:** Uses `srand(time(0))` and `rand()` for a fresh secret number each round.
* **Smart Hints:** Directional feedback (Higher/Lower) and distance-based hints in `newpro.cpp`.
* **Score Calculation:** Awards points based on remaining attempts when you win:
  * `newpro.cpp`: `(maxattempts - attempts + 1) * 15`
  * `pro.cpp`: `(maxAttempts - attempts + 1) * 10`
* **Guess History:** Displays every guess made during the round using an array.
* **Replay Support:** Lets you play again immediately via recursion.

## How to Compile and Run

### Using `g++` (Command Line)
To run the **Enhanced Edition (`newpro.cpp`)**:
```bash
g++ newpro.cpp -o newpro
./newpro