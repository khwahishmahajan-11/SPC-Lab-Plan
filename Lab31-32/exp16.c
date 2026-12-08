/* exp16.c - Star patterns (a) left triangle (b) right-aligned triangle */
#include <stdio.h>

int main(void)
{
    int i, j, n = 6;

    printf("Pattern (a):\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\nPattern (b):\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++)        /* leading spaces (2 per star) */
            printf("  ");
        for (j = 1; j <= i; j++)            /* stars */
            printf("* ");
        printf("\n");
    }
    return 0;
}
