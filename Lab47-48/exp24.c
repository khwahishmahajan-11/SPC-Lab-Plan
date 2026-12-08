/* exp24.c - Multiply two matrices using multi-dimensional arrays */
#include <stdio.h>

int main(void)
{
    int A[10][10], B[10][10], C[10][10];
    int r1, c1, r2, c2, i, j, k;

    printf("Enter rows and columns of A (max 10 x 10): ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of B (max 10 x 10): ");
    scanf("%d %d", &r2, &c2);

    if (r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10 ||
        r2 < 1 || r2 > 10 || c2 < 1 || c2 > 10) {
        printf("Invalid size! Rows and columns must be between 1 and 10.\n");
        return 1;
    }
    if (c1 != r2) {
        printf("Multiplication not possible: columns of A must equal rows of B.\n");
        return 1;
    }

    printf("Enter %d elements of A: ", r1 * c1);
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", &A[i][j]);

    printf("Enter %d elements of B: ", r2 * c2);
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", &B[i][j]);

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            C[i][j] = 0;
            for (k = 0; k < c1; k++)
                C[i][j] += A[i][k] * B[k][j];
        }
    }

    printf("\nProduct matrix C = A x B (%d x %d):\n", r1, c2);
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++)
            printf("%6d", C[i][j]);
        printf("\n");
    }
    return 0;
}
