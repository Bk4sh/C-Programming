//without using temporary variable
#include <stdio.h>

int main() {
    int a = 5;
    int b = 4;

    printf("%d", a);
    printf("%d\n", b);

    a = a+b;
    b = a-b;
    a = a-b;

    printf("%d", a);
    printf("%d", b);

    return 0;
}