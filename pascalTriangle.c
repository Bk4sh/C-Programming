#include <stdio.h>

int factorial(int a) {
    int fact = 1;
    
    for (int i=2; i<=a; i++) {
        fact *= i;
    }

    return fact;
}

int nCr(int n, int r) {
    return factorial(n) / (factorial(n-r) * factorial(r));
}

int main() {
    int n = 6;
    
    for (int i=0; i<n; i++) {
        //for (int j = 1; j <= n-i-1; j++) {
            //printf("  ");
        //}

        for (int j=0; j<=i; j++) {
            int icj = nCr(i, j);
            printf("%d ", icj);
        }
        printf("\n");
    }
    return 0;
}