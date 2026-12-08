/* exp13.c - Count the digits of a number and print its reverse */
#include <stdio.h>

int main(void)
{
    int num, temp, count = 0;
    long long reverse = 0;

    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Please enter a non-negative number.\n");
        return 1;
    }

    temp = num;
    do {
        count++;                            /* one more digit */
        reverse = reverse * 10 + temp % 10; /* append last digit */
        temp = temp / 10;                   /* drop last digit */
    } while (temp != 0);

    printf("Number of digits in %d = %d\n", num, count);
    printf("Reverse of %d = %lld\n", num, reverse);
    return 0;
}
