/* exp22.c - 1D array (marks analysis) and 2D array (matrix addition) */
#include <stdio.h>

int main(void)
{
    int marks[50], n, i, j, total = 0, highest, lowest;
    int A[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int B[3][3] = {{9, 8, 7}, {6, 5, 4}, {3, 2, 1}};
    int C[3][3];

    printf("Enter the number of students (1-50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Invalid number of students!\n");
        return 1;
    }

    printf("Enter marks of %d students: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &marks[i]);

    highest = lowest = marks[0];
    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest)  lowest = marks[i];
    }
    printf("Total = %d, Average = %.2f\n", total, (float)total / n);
    printf("Highest = %d, Lowest = %d\n", highest, lowest);

    printf("\nMatrix addition (C = A + B)\n");
    printf("%9s   %9s   %12s\n", "A", "B", "A + B");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            C[i][j] = A[i][j] + B[i][j];

        for (j = 0; j < 3; j++) printf("%3d", A[i][j]);
        printf("   ");
        for (j = 0; j < 3; j++) printf("%3d", B[i][j]);
        printf("   ");
        for (j = 0; j < 3; j++) printf("%4d", C[i][j]);
        printf("\n");
    }
    return 0;
}
