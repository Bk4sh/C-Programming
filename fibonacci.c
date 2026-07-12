#include<stdio.h>

int main() {
    int n = 8;
    int a = 1;
    int b = 1;
    int sum = 0;

    //nth term
    for (int i = 2; i < n; i++) {
        sum = a+b;
        a = b;
        b = sum;
    }
    printf("%d\n", sum);

    //to nth terms
    int c = 1, d = 1;
    for (int i = 1; i <= n; i++) {
        if (i == 1 || i == 2) {
            printf("%d ", c);
        } else {
            int fib = c+d;
            c = d;
            d = fib;
            printf("%d ", fib);
        }
    }
    return 0;
}