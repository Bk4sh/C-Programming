#include <stdio.h>

int main() {
    int n = 4;

    for (int i=1; i<=n; i++) {
        for (int j=1; j<=n-i+1; j++) {
            printf("* ");
        }

        if (i == 1) {
            for (int j=1; j<=n-1; j++) {
                printf("* ");
            }
        } else {
            for (int j=1; j<=2*(i-1)-1; j++) {
                printf("  ");
            }

            for (int j=1; j<=n-i+1; j++) {
                printf("* ");
            }
        }
        printf("\n");
    }

    return 0;
}