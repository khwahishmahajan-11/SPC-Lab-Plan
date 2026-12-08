/* exp19.c - Prime numbers between two intervals using functions */
#include <stdio.h>

int isPrime(int n)
{
    int i;

    if (n < 2)
        return 0;
    for (i = 2; i <= n / i; i++)            /* same as i * i <= n, no overflow */
        if (n % i == 0)
            return 0;
    return 1;
}

void printPrimes(int low, int high)
{
    int i, count = 0;

    printf("Prime numbers between %d and %d:\n", low, high);
    for (i = low; i <= high; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
            count++;
        }
    }
    printf("\nTotal primes found = %d\n", count);
}

int main(void)
{
    int low, high;

    printf("Enter lower and upper limits: ");
    scanf("%d %d", &low, &high);

    if (low > high) {
        printf("The lower limit must not be greater than the upper limit.\n");
        return 1;
    }
    printPrimes(low, high);
    return 0;
}
