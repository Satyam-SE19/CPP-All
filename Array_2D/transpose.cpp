#include <iostream>
using namespace std;

void printMatrix(int matrix[][10], int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}

void transposeMatrix(int matrix[][10], int row, int col, int transpose[][10]) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }
}

int main() {
    int row, col;
    cout << "Enter the number of rows: ";
    cin >> row;
    cout << "Enter the number of columns: ";
    cin >> col;

    int matrix[10][10], transpose[10][10];

    cout << "Enter the elements of the matrix: " << endl;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> matrix[i][j];
        }
    }

    transposeMatrix(matrix, row, col, transpose);

    cout << "Original Matrix: " << endl;
    printMatrix(matrix, row, col);

    cout << "Transpose Matrix: " << endl;
    printMatrix(transpose, col, row);

    return 0;
}