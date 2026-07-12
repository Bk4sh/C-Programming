#include <stdio.h>

int main() {
    int arr[4][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};
    int m = 4, n = 4;

    int startRow = 0, endRow = m-1, startCol = 0, endCol = n-1;

    while (startRow <= endRow && startCol <= endCol) {
        for (int i=startCol; i<=endCol; i++) {
            printf("%d ", arr[startRow][i]);
        }
        startRow++;

        for (int i=startRow; i<=endRow; i++) {
            printf("%d ", arr[i][endCol]);
        }
        endCol--;

        for (int i=endCol; i>=startCol; i--) {
            printf("%d ", arr[endRow][i]);
        }
        endRow--;

        for (int i=endRow; i>=startRow; i--) {
            printf("%d ", arr[i][startCol]);
        }
        startCol++;
    }

    return 0;
}