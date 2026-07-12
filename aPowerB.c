#include<stdio.h>

int main() {
    int base = 8;
    int power = 2;
    int pow = 1;

    for (int i = 1; i <= power; i++) {
        pow *= base;
    }
    printf("%d\n", pow);
    return 0;
}