#include <stdio.h>

int main() {
    int m = 2, n = 3;
    int arr[2][3] = {{1, 2, 3}, {4, 5, 6}};

    int p = 3, q = 2;
    int brr[3][2] = {{1, 4}, {2, 5}, {3, 6}};

    int res[m][q];

    if (n == p) {
        int x = n;
        for (int i=0; i<m; i++) {
            for (int j=0; j<q; j++) {
                res[i][j] = 0;
                for (int k=0; k<n; k++) {
                    res[i][j] += arr[i][k] * brr[k][j];
                }
            }
        }
    }

    for (int i=0; i<m; i++) {
        for (int j=0; j<q; j++) {
            printf("%d ", res[i][j]);
        }
        printf("\n");
    }

    return 0;
}