/* exp13.c - Count the digits of a number and print its reverse */
#include <stdio.h>

int main() {
    int n, temp, count = 0, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    if (temp == 0) count = 1;
    while (temp != 0) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
        count++;
    }
    printf("Digits = %d\nReverse = %d\n", count, rev);
    return 0;
}