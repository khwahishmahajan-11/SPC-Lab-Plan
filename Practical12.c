/* exp12.c - Armstrong number check using for loop */
#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, digits = 0, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (temp = n; temp > 0; temp /= 10) digits++;
    for (temp = n; temp > 0; temp /= 10)
        sum += (int)round(pow(temp % 10, digits));

    if (sum == n) printf("%d is an Armstrong number\n", n);
    else          printf("%d is not an Armstrong number\n", n);
    return 0;
}