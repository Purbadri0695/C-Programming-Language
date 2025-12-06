#include <stdio.h>
#include <limits.h> // For INT_MAX and INT_MIN

void findMinMaxRow(int arr[][5], int row, int cols, int *min, int *max) {
    *min = INT_MAX;
    *max = INT_MIN;

    for (int j = 0; j < cols; j++) {
        if (arr[row][j] < *min) {
            *min = arr[row][j];
        }
        if (arr[row][j] > *max) {
            *max = arr[row][j];
        }
    }
}

void findMinMaxColumn(int arr[][5], int rows, int col, int *min, int *max) {
    *min = INT_MAX;
    *max = INT_MIN;

    for (int i = 0; i < rows; i++) {
        if (arr[i][col] < *min) {
            *min = arr[i][col];
        }
        if (arr[i][col] > *max) {
            *max = arr[i][col];
        }
    }
}

int main() {
    int arr[3][5] = {
        {34, 7, 23, 32, 5},
        {14, 6, 13, 28, 12},
        {45, 21, 9, 8, 30}
    };

    int rowToCheck = 1; // Row 2 (index starts from 0)
    int colToCheck = 4; // Column 5 (index starts from 0)

    int minRow, maxRow;
    int minCol, maxCol;

    findMinMaxRow(arr, rowToCheck, 5, &minRow, &maxRow);
    printf("Row %d - Minimum: %d, Maximum: %d\n", rowToCheck + 1, minRow, maxRow);

    findMinMaxColumn(arr, 3, colToCheck, &minCol, &maxCol);
    printf("Column %d - Minimum: %d, Maximum: %d\n", colToCheck + 1, minCol, maxCol);

    return 0;
}