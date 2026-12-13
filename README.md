# Two-Player Console Tic-Tac-Toe (C++)

A two-player console Tic-Tac-Toe game played on a 3x3 grid (`char[3][3]`) with move validation, win/draw detection across all 8 lines, and a running scoreboard across multiple games.

## Features

- 3x3 `char` array board printed with 1-based row and column numbers
- Alternating turns for Player `X` and Player `O`
- Input validation that rejects out-of-bounds coordinates, non-numeric input, and already-occupied squares
- Checks all 3 rows, 3 columns, and 2 diagonals for a win after every move, then checks for a draw
- Keeps track of scores for `X`, `O`, and draws, and offers to start a new game after each round

## Compile & Run

```bash
g++ -Wall -Wextra -std=c++17 tic_tac_toe.cpp -o tic_tac_toe
./tic_tac_toe
```

On Windows (PowerShell / Command Prompt):

```powershell
g++ -Wall -Wextra -std=c++17 tic_tac_toe.cpp -o tic_tac_toe.exe
.\tic_tac_toe.exe
```

## Sample Output

### Win Example

```text
=== Two-Player Tic-Tac-Toe ===

    1   2   3
  +---+---+---+
1 |   |   |   |
  +---+---+---+
2 |   |   |   |
  +---+---+---+
3 |   |   |   |
  +---+---+---+

Player X, enter row and column (1-3 1-3): 1 1

    1   2   3
  +---+---+---+
1 | X |   |   |
  +---+---+---+
2 |   |   |   |
  +---+---+---+
3 |   |   |   |
  +---+---+---+

Player O, enter row and column (1-3 1-3): 2 1

    1   2   3
  +---+---+---+
1 | X |   |   |
  +---+---+---+
2 | O |   |   |
  +---+---+---+
3 |   |   |   |
  +---+---+---+

Player X, enter row and column (1-3 1-3): 1 2

    1   2   3
  +---+---+---+
1 | X | X |   |
  +---+---+---+
2 | O |   |   |
  +---+---+---+
3 |   |   |   |
  +---+---+---+

Player O, enter row and column (1-3 1-3): 2 2

    1   2   3
  +---+---+---+
1 | X | X |   |
  +---+---+---+
2 | O | O |   |
  +---+---+---+
3 |   |   |   |
  +---+---+---+

Player X, enter row and column (1-3 1-3): 1 3

    1   2   3
  +---+---+---+
1 | X | X | X |
  +---+---+---+
2 | O | O |   |
  +---+---+---+
3 |   |   |   |
  +---+---+---+

Player X wins!
Score -> X: 1 | O: 0 | Draws: 0

Play a new game? (y/n): n
Thanks for playing!
```

### Draw Example

```text
=== Two-Player Tic-Tac-Toe ===

    1   2   3
  +---+---+---+
1 |   |   |   |
  +---+---+---+
2 |   |   |   |
  +---+---+---+
3 |   |   |   |
  +---+---+---+

Player X, enter row and column (1-3 1-3): 1 1

    1   2   3
  +---+---+---+
1 | X |   |   |
  +---+---+---+
2 |   |   |   |
  +---+---+---+
3 |   |   |   |
  +---+---+---+

Player O, enter row and column (1-3 1-3): 1 2

    1   2   3
  +---+---+---+
1 | X | O |   |
  +---+---+---+
2 |   |   |   |
  +---+---+---+
3 |   |   |   |
  +---+---+---+

Player X, enter row and column (1-3 1-3): 1 3

    1   2   3
  +---+---+---+
1 | X | O | X |
  +---+---+---+
2 |   |   |   |
  +---+---+---+
3 |   |   |   |
  +---+---+---+

Player O, enter row and column (1-3 1-3): 2 3

    1   2   3
  +---+---+---+
1 | X | O | X |
  +---+---+---+
2 |   |   | O |
  +---+---+---+
3 |   |   |   |
  +---+---+---+

Player X, enter row and column (1-3 1-3): 2 1

    1   2   3
  +---+---+---+
1 | X | O | X |
  +---+---+---+
2 | X |   | O |
  +---+---+---+
3 |   |   |   |
  +---+---+---+

Player O, enter row and column (1-3 1-3): 3 1

    1   2   3
  +---+---+---+
1 | X | O | X |
  +---+---+---+
2 | X |   | O |
  +---+---+---+
3 | O |   |   |
  +---+---+---+

Player X, enter row and column (1-3 1-3): 2 2

    1   2   3
  +---+---+---+
1 | X | O | X |
  +---+---+---+
2 | X | X | O |
  +---+---+---+
3 | O |   |   |
  +---+---+---+

Player O, enter row and column (1-3 1-3): 3 3

    1   2   3
  +---+---+---+
1 | X | O | X |
  +---+---+---+
2 | X | X | O |
  +---+---+---+
3 | O |   | O |
  +---+---+---+

Player X, enter row and column (1-3 1-3): 3 2

    1   2   3
  +---+---+---+
1 | X | O | X |
  +---+---+---+
2 | X | X | O |
  +---+---+---+
3 | O | X | O |
  +---+---+---+

It's a draw!
Score -> X: 0 | O: 0 | Draws: 1

Play a new game? (y/n): n
Thanks for playing!
```
