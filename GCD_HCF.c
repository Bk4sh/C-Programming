#include <stdio.h>

int min(int a, int b) {
    if (a < b) return a;
    else return b;
}

int gcd(int x, int y) {
    int hcf;
    
    for (int i=min(x, y); i>=1; i--) {
        if (x%i == 0 && y%i == 0) {
            hcf = i;
            break;
        }
    }

    return hcf;
}

int main() {
    int a = 24;
    int b = 60;

    int hcf = gcd(a, b);
    printf("The HCF of %d and %d : %d", a, b, hcf);

    return 0;
}