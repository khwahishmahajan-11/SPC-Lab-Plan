/* exp11.c - Sum of first n natural numbers using a while loop */
#include <stdio.h>

int main(void)
{
    int n;
    long long i = 1, sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Please enter a positive number.\n");
        return 1;
    }

    while (i <= n) {
        sum = sum + i;
        i++;
    }

    printf("Sum of first %d natural numbers = %lld\n", n, sum);
    printf("Check using formula n(n+1)/2    = %lld\n", (long long)n * (n + 1) / 2);
    return 0;
}
