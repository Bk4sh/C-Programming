//between 1 to 500
#include <stdio.h>
#include <string.h>
#include <math.h>

int main() {
    //int n = 153;
    //int n_copy = n;
    //int result = 0;
    
    for (int i = 1; i <= 500; i++) {
        int n = i;
        char s[10];
        sprintf(s, "%d", i); //it writes the formatted output into a character array (string) that you give it.

        int result = 0;

        while (n != 0) {
            int last_digit = n%10;
            result = result + pow(last_digit, strlen(s));
            n = n/10;
        }

        if (i == result) printf("%d ", i);
    }

    return 0;
}