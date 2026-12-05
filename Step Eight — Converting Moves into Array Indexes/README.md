from pathlib import Path

content = r'''# Chess Engine in C++ | Step 08: Converting Moves into Array Indexes

## Overview

In the previous step, we used **Move Parsing** to break a chess move like `e2e4` into its individual parts:

- `fromCol` → `e`
- `fromRow` → `2`
- `toCol` → `e`
- `toRow` → `4`

In this step, we convert these coordinate values into numeric indexes that we can use with our chessboard array.

## Converting Moves into Array Indexes

### 1. Convert Columns

We subtract `'a'` from the column character and add `1`:

```cpp
fromCol[0] - 'a' + 1
toCol[0] - 'a' + 1
```

This converts chess columns into numbers:

| Column | Array index |
|---|---:|
| a | 1 |
| b | 2 |
| c | 3 |
| d | 4 |
| e | 5 |
| f | 6 |
| g | 7 |
| h | 8 |

### 2. Convert Rows

We use `stoi()` to convert the row string into an integer:

```cpp
stoi(fromRow)
stoi(toRow)
```

For example, `"2"` becomes `2` and `"4"` becomes `4`.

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

    // Converting Moves to Array Index
    cout << "From Column: " << fromCol[0] - 'a' + 1
         << " " << "Row: " << stoi(fromRow) << endl;

    cout << "To Column: " << toCol[0] - 'a' + 1
         << " " << "Row: " << stoi(toRow) << endl;

    return 0;
}
```

## Example

For the input `e2e4`, the program displays:

```text
From: e2
To: e4
From Column: 5 Row: 2
To Column: 5 Row: 4
```

## What I Learned

- How to convert chess column letters into numeric indexes.
- How to use character arithmetic with `'a'`.
- How to convert a numeric string into an integer using `stoi()`.
- How to represent chess coordinates using numeric values.

---

**Previous Edition:** Step 07 – Move Parsing

https://www.linkedin.com/posts/ali-faryad_cpp-chessengine-programming-ugcPost-7534995437175443456-YgQN/?utm_source=share&utm_medium=member_android&rcm=ACoAAG5zc5QBevTaC9TBNnm3nOJMVnM3KHTMFjo

**Source Code:** Step 08 – Converting Moves into Array Indexes

https://github.com/AliFaryadDev/Chess-Engine-in-C-/blob/main/Step%20Eight%20%E2%80%94%20Converting%20Moves%20into%20Array%20Indexes/main.cpp

More steps coming soon!

— Muhammad Ali
'''
path = Path('/mnt/data/Step_08_Converting_Moves_into_Array_Indexes.md')
path.write_text(content, encoding='utf-8')
print(f"Created: {path}")
