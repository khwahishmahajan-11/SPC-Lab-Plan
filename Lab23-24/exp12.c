/* exp12.c - Armstrong number check using for loop */
#include <stdio.h>

int main(void)
{
    int num, temp, digits = 0, rem, i;
    long long power, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Please enter a non-negative number.\n");
        return 1;
    }

    /* count the digits (0 is treated as a one-digit number) */
    for (temp = num; temp != 0; temp = temp / 10)
        digits++;
    if (num == 0)
        digits = 1;

    /* add each digit raised to the power of 'digits' */
    for (temp = num; temp != 0; temp = temp / 10) {
        rem = temp % 10;
        power = 1;
        for (i = 0; i < digits; i++)
            power = power * rem;
        sum = sum + power;
    }

    printf("Number of digits = %d, sum of powers = %lld\n", digits, sum);

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is NOT an Armstrong number.\n", num);
    return 0;
}
