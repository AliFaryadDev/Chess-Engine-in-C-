
# Chess Engine in C++ | Step 07: Move Parsing

## Overview

In this step, we continue building our terminal-based chess game by working on **Move Parsing**.

Previously, we used String Parsing to split a player's move, such as `e2e4`, into two separate positions:

- `from` → `e2`
- `to` → `e4`

Now, we will break these positions into their individual components: column and row.

## Move Parsing

We use the `substr()` function to separate the column and row from both positions.

```cpp
string fromCol, fromRow, toCol, toRow;

// Move Parsing
fromCol = from.substr(0, 1);
fromRow = from.substr(1, 1);
toCol = to.substr(0, 1);
toRow = to.substr(1, 1);
```

### Example

If the player enters:

`e2e4`

The result will be:

| Variable | Value |
|---|---|
| fromCol | e |
| fromRow | 2 |
| toCol | e |
| toRow | 4 |

## Complete Code

```cpp
#include <iostream>
using namespace std;

int main() {
    string from;
    string to;
    string move;

    string chessBoard[9][9] = {
        // 2D Array
        {".", ".", ".", ".", ".", ".", ".", ".", "."},
        {".", "♜", "♞", "♝", "♛", "♚", "♝", "♞", "♜"},
        {".", "♟", "♟", "♟", "♟", "♟", "♟", "♟", "♟"},
        {".", ".", ".", ".", ".", ".", ".", ".", "."},
        {".", ".", ".", ".", ".", ".", ".", ".", "."},
        {".", ".", ".", ".", ".", ".", ".", ".", "."},
        {".", ".", ".", ".", ".", ".", ".", ".", "."},
        {".", "♙", "♙", "♙", "♙", "♙", "♙", "♙", "♙"},
        {".", "♖", "♘", "♗", "♕", "♔", "♗", "♘", "♖"}
    };

    // Heading
    cout << "\n\n\n\t\tThe Terminal Chess Game" << endl << endl;

    for (char ch = 'a'; ch <= 'h'; ch++) {
        cout << "\t" << ch << " ";
    }

    cout << endl;
    cout << "\t" << "------------------------------";
    cout << endl;

    for (int i = 1; i <= 8; i++) {
        cout << i;
        for (int j = 1; j <= 8; j++) {
            cout << "\t" << chessBoard[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\t" << "------------------------------";
    cout << endl;

    for (char ch = 'a'; ch <= 'h'; ch++) {
        cout << "\t" << ch << " ";
    }

    // Ask a Player to enter your move
    cout << "\t" << endl << endl << "Enter your move: ";
    cin >> move;

    // String Parsing
    from = move.substr(0, 2);
    to = move.substr(2, 2);

    cout << "From: " << from << endl;
    cout << "To: " << to << endl;

    string fromCol, fromRow, toCol, toRow;

    // Move Parsing
    fromCol = from.substr(0, 1);
    fromRow = from.substr(1, 1);
    toCol = to.substr(0, 1);
    toRow = to.substr(1, 1);

    return 0;
}
```

## What I Learned

- How to split a chess move into starting and destination positions.
- How to use `substr()` to extract individual characters.
- How to separate rows and columns from chess coordinates.

---

**Next Step:** Converting Moves to Array Index

More steps coming soon!

— Muhammad Ali
