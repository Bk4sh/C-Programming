#include <stdio.h>

void towerOfHanoi(int n, char s, char h, char d) {
    if (n == 0) return;

    towerOfHanoi(n-1, s, d, h);
    printf("%c -> %c\n", s, d);

    towerOfHanoi(n-1, h, s, d);

    return;
}

int main() {
    towerOfHanoi(3, 'A', 'B', 'C');

    return 0;
}