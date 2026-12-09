#include <iostream>
using namespace std;

const int N = 9;

// Display Sudoku
void printGrid(int grid[N][N]) {

    cout << "\nSolved Sudoku:\n\n";

    for (int row = 0; row < N; row++) {

        for (int col = 0; col < N; col++) {

            cout << grid[row][col] << " ";

            if ((col + 1) % 3 == 0)
                cout << "  ";
        }

        cout << endl;

        if ((row + 1) % 3 == 0)
            cout << endl;
    }
}

// Check Row
bool usedInRow(int grid[N][N], int row, int num) {

    for (int col = 0; col < N; col++) {

        if (grid[row][col] == num)
            return true;
    }

    return false;
}

// Check Column
bool usedInCol(int grid[N][N], int col, int num) {

    for (int row = 0; row < N; row++) {

        if (grid[row][col] == num)
            return true;
    }

    return false;
}

// Check 3x3 Box
bool usedInBox(int grid[N][N],
               int boxStartRow,
               int boxStartCol,
               int num) {

    for (int row = 0; row < 3; row++) {

        for (int col = 0; col < 3; col++) {

            if (grid[row + boxStartRow]
                    [col + boxStartCol] == num)
                return true;
        }
    }

    return false;
}

// Check whether number is safe
bool isSafe(int grid[N][N],
            int row,
            int col,
            int num) {

    return !usedInRow(grid, row, num) &&
           !usedInCol(grid, col, num) &&
           !usedInBox(grid, row - row % 3,
                      col - col % 3, num);
}

// Backtracking Function
bool solveSudoku(int grid[N][N]) {

    int row, col;

    bool empty = false;

    // Find empty cell
    for (row = 0; row < N; row++) {

        for (col = 0; col < N; col++) {

            if (grid[row][col] == 0) {
                empty = true;
                break;
            }
        }

        if (empty)
            break;
    }

    // No empty cell means puzzle solved
    if (!empty)
        return true;

    // Try numbers from 1 to 9
    for (int num = 1; num <= 9; num++) {

        if (isSafe(grid, row, col, num)) {

            grid[row][col] = num;

            if (solveSudoku(grid))
                return true;

            // Backtracking
            grid[row][col] = 0;
        }
    }

    return false;
}

// Check initial Sudoku puzzle
bool validPuzzle(int grid[N][N]) {

    for (int row = 0; row < N; row++) {

        for (int col = 0; col < N; col++) {

            int num = grid[row][col];

            if (num < 0 || num > 9)
                return false;

            if (num != 0) {

                grid[row][col] = 0;

                bool safe = isSafe(grid, row, col, num);

                grid[row][col] = num;

                if (!safe)
                    return false;
            }
        }
    }

    return true;
}

// Main Function
int main() {

    int grid[N][N] = {

        {5, 3, 0, 0, 7, 0, 0, 0, 0},
        {6, 0, 0, 1, 9, 5, 0, 0, 0},
        {0, 9, 8, 0, 0, 0, 0, 6, 0},

        {8, 0, 0, 0, 6, 0, 0, 0, 3},
        {4, 0, 0, 8, 0, 3, 0, 0, 1},
        {7, 0, 0, 0, 2, 0, 0, 0, 6},

        {0, 6, 0, 0, 0, 0, 2, 8, 0},
        {0, 0, 0, 4, 1, 9, 0, 0, 5},
        {0, 0, 0, 0, 8, 0, 0, 7, 9}
    };

    cout << "===== SUDOKU SOLVER =====\n";

    if (!validPuzzle(grid)) {

        cout << "Invalid Sudoku Puzzle!\n";
    }

    else if (solveSudoku(grid)) {

        printGrid(grid);
    }

    else {

        cout << "No Solution Exists!\n";
    }

    return 0;
}
