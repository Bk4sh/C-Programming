#include <stdio.h>
#include <limits.h>
int main() {
    int arr[3][4] = {{1, 5, 6, 4}, {2, 4, 5, 8}, {3, 6, 4, 9}};
    int maxSum = INT_MIN;
    int rowIdx;

    for (int i=0; i<3; i++) {
        int sum = 0;

        for (int j=0; j<4; j++) {
            sum += arr[i][j];
        }

        if (maxSum < sum) {
            maxSum = sum;
            rowIdx = i;
        }
    } 

    printf("Maximun sum: %d\nRow index: %d", maxSum, rowIdx);
    return 0;
}