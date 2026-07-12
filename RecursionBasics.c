#include <stdio.h>

int factorial(int a) {
    if(a==0 || a==1) return 1;
    return a*factorial(a-1);
}

void greet(int a) {
    if(a==0) return;
    printf("Hello World\n");
    greet(a-1);
    return;
}

void decreasing(int a) {
    if(a==0) return;
    printf("%d ", a);
    decreasing(a-1);
    return;
}

void increasing(int a) {
    if(a==0) return;
    increasing(a-1);
    printf("%d ", a);
    return;
}

int sumOfN(int a) {
    if (a == 0) return 0;
    return a+sumOfN(a-1);
}

int power(int a, int b) {
    if (b == 0) return 1;
    return a*power(a, b-1);
}

int powerlog(int a, int b) {
    if (b == 0) return 1;
    int x = powerlog(a, b/2);
    if (b%2 == 0) return (x * x);
    else return (x * x * a);
}

int fibo(int a) {
    if (a == 1 || a == 2) return 1;
    return fibo(a-1) + fibo(a-2);
}

int main()
{
    int n=5;
    int result=factorial(n);
    printf("%d\n", result);
    
    greet(n);
    decreasing(n);
    printf("\n");
    increasing(n);
    printf("\n");

    printf("%d\n", sumOfN(n));

    printf("%d\n", power(2, 8));
    printf("%d\n", power(2, 8));

    printf("%d\n", fibo(7));
    
    return 0;
}