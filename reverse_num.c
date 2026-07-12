#include <stdio.h>

int main() {
    int n = 1923;
    int n_copy = n;
    int reverse_num = 0;
    while (n_copy != 0) {
        int last_digit = n_copy%10;
        reverse_num = reverse_num*10 + last_digit;
        n_copy = n_copy/10;

    }

    printf("%d", reverse_num + n);
    

    return 0;
}