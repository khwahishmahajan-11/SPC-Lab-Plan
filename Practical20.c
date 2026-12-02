/* exp20.c - User-defined functions: factorial, prime check and swap */
#include <stdio.h>

long long factorial(int n) {
    return (n <= 1) ? 1 : n * factorial(n - 1);
}

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *x, int *y) {
    int t = *x; *x = *y; *y = t;
}

int main() {
    int n, a, b;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Factorial of %d = %lld\n", n, factorial(n));
    printf("%d is %s\n", n, isPrime(n) ? "prime" : "not prime");

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swap: a=%d b=%d\n", a, b);
    return 0;
}