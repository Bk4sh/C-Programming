#include <stdio.h>

int mazePathWays(int curRow, int curCol, int endRow, int endCol) {
    int downWays = 0, rightWays = 0;
    
    if (curRow == endRow && curCol == endCol) return 1;

    if (curRow == endRow) {
        rightWays += mazePathWays(curRow, curCol+1, endRow, endCol);
    }
    
    if (curCol == endCol) {
        downWays += mazePathWays(curRow+1, curCol, endRow, endCol);
    }

    if (curRow < endRow && curCol < endCol) {
        downWays += mazePathWays(curRow+1, curCol, endRow, endCol);
        rightWays += mazePathWays(curRow, curCol+1, endRow, endCol);
    }

    int totalWays = downWays + rightWays;
    return totalWays;
}

int mazePathWays1(int rows, int cols) {
    int downWays = 0, rightWays = 0;
    
    if (rows == 1 && cols == 1) return 1;

    if (cols == 1) downWays += mazePathWays1(rows-1, cols);

    if (rows == 1) rightWays += mazePathWays1(rows, cols-1);

    if (rows > 1 && cols > 1) {
        downWays += mazePathWays1(rows-1, cols);
        rightWays += mazePathWays1(rows, cols-1);
    }

    int totalWays = downWays + rightWays;
    return totalWays;
}

int main() {
    int result = mazePathWays(1, 1, 3, 3);
    printf("%d\n", result);

    int result1 = mazePathWays1(3, 3);
    printf("%d", result1);

    return 0;
}