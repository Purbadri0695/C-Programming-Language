#include <stdio.h>

void bubbleSortRow(int arr[][5], int row, int cols) {
    for (int i = 0; i < cols - 1; i++) {
        for (int j = 0; j < cols - i - 1; j++) {
            if (arr[row][j] > arr[row][j + 1]) {
                // Swap elements in the row
                int temp = arr[row][j];
                arr[row][j] = arr[row][j + 1];
                arr[row][j + 1] = temp;
            }
        }
    }
}

void bubbleSortColumn(int arr[][5], int rows, int col) {
    for (int i = 0; i < rows - 1; i++) {
        for (int j = 0; j < rows - i - 1; j++) {
            if (arr[j][col] > arr[j + 1][col]) {
                // Swap elements in the column
                int temp = arr[j][col];
                arr[j][col] = arr[j + 1][col];
                arr[j + 1][col] = temp;
            }
        }
    }
}

void printArray(int arr[][5], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int arr[3][5] = {
        {34, 7, 23, 32, 5},
        {14, 6, 13, 28, 12},
        {45, 21, 9, 8, 30}
    };

    int rowToSort = 1; // Row 2 (index starts from 0)
    int colToSort = 4; // Column 5 (index starts from 0)

    printf("Original Array:\n");
    printArray(arr, 3, 5);

    // Sort the specific row
    bubbleSortRow(arr, rowToSort, 5);
    printf("\nArray after sorting Row %d:\n", rowToSort + 1);
    printArray(arr, 3, 5);

    // Sort the specific column
    bubbleSortColumn(arr, 3, colToSort);
    printf("\nArray after sorting Column %d:\n", colToSort + 1);
    printArray(arr, 3, 5);

    return 0;
}
