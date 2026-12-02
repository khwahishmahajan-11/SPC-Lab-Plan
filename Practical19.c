/* exp19.c - Prime numbers between two intervals using functions */
#include <stdio.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void printPrimes(int low, int high) {
    printf("Primes between %d and %d: ", low, high);
    for (int i = low; i <= high; i++)
        if (isPrime(i)) printf("%d ", i);
    printf("\n");
}

int main() {
    int low, high;
    printf("Enter interval (low high): ");
    scanf("%d %d", &low, &high);
    printPrimes(low, high);
    return 0;
}