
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
