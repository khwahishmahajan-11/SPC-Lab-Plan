/* exp17.c - Number pattern (multiplication table of 1 to 6) */
#include <stdio.h>

int main(void)
{
    int i, j;

    for (i = 1; i <= 6; i++) {
        for (j = 1; j <= 6; j++)
            printf("%-4d", i * j);
        printf("\n");
    }
    return 0;
}
