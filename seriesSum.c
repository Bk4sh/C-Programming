#include<stdio.h>

int main() {
    //1 - 2 + 3 - 4 + 5 - 6 + 7 ............... n
    int n = 6;
    int sum = 0;
    int sum1 = 0;

    //method 1
    for (int i = 1; i <= n; i++) {
        if (i%2 == 0) sum -= i;
        else sum += i;
    }
    printf("%d\n", sum);

    //method 2
    if (n%2 == 0) {
        sum1 = -n/2; 
    }
    else {
        sum1 = -n/2 + n;
    }
    printf("%d\n", sum1);

    return 0;
}