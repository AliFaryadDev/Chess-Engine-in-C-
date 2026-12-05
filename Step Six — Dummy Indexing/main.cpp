
#include <iostream>
using namespace std;

int main() {
    string from;
    string to;
    string move;

    // 9x9 Array (Dummy Indexing)
    string chessBoard[9][9] = {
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

    // Column Headings
    for (char ch = 'a'; ch <= 'h'; ch++) {
        cout << "\t" << ch << " ";
    }

    cout << endl;
    cout << "\t------------------------------";
    cout << endl;

    // Printing Chessboard
    for (int i = 1; i <= 8; i++) {
        cout << i;

        for (int j = 1; j <= 8; j++) {
            cout << "\t" << chessBoard[i][j] << " ";
        }

        cout << endl;
    }

    cout << "\t------------------------------";
    cout << endl;

    // Column Headings
    for (char ch = 'a'; ch <= 'h'; ch++) {
        cout << "\t" << ch << " ";
    }

    // Ask Player to Enter Move
    cout << "\t" << endl << endl << "Enter your move: ";
    cin >> move;

    // String Parsing
    from = move.substr(0, 2);
    to = move.substr(2, 2);

    cout << "From: " << from << endl;
    cout << "To: " << to << endl;

    return 0;
}
