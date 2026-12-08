/* exp20.c - User-defined functions: factorial, prime check and swap */
#include <stdio.h>

long long factorial(int n)
{
    long long f = 1;
    int i;

    for (i = 2; i <= n; i++)
        f = f * i;
    return f;
}

int isPrime(int n)
{
    int i;

    if (n < 2)
        return 0;
    for (i = 2; i <= n / i; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

void swap(int *x, int *y)                   /* call by reference */
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(void)
{
    int n, num, a, b;

    printf("(a) Enter a number for factorial : ");
    scanf("%d", &n);
    if (n < 0 || n > 20)
        printf("    Enter a value from 0 to 20 (larger factorials overflow)\n");
    else
        printf("    %d! = %lld\n", n, factorial(n));

    printf("(b) Enter a number to check prime: ");
    scanf("%d", &num);
    if (isPrime(num))
        printf("    %d is a prime number\n", num);
    else
        printf("    %d is not a prime number\n", num);

    printf("(c) Enter two numbers to swap    : ");
    scanf("%d %d", &a, &b);
    printf("    Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("    After swap : a = %d, b = %d\n", a, b);
    return 0;
}
