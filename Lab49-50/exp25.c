/* exp25.c - Transpose of a matrix */
#include <stdio.h>

int main(void)
{
    int A[10][10], T[10][10];
    int rows, cols, i, j;

    printf("Enter rows and columns (max 10 x 10): ");
    scanf("%d %d", &rows, &cols);
    if (rows < 1 || rows > 10 || cols < 1 || cols > 10) {
        printf("Invalid size! Rows and columns must be between 1 and 10.\n");
        return 1;
    }

    printf("Enter %d elements: ", rows * cols);
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &A[i][j]);

    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            T[j][i] = A[i][j];              /* swap row and column index */

    printf("\nOriginal matrix (%d x %d):\n", rows, cols);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++)
            printf("%4d", A[i][j]);
        printf("\n");
    }

    printf("\nTranspose (%d x %d):\n", cols, rows);
    for (i = 0; i < cols; i++) {
        for (j = 0; j < rows; j++)
            printf("%4d", T[i][j]);
        printf("\n");
    }
    return 0;
}
