/* exp22.c - 1D array (marks analysis) and 2D array (matrix addition) */
#include <stdio.h>

int main() {
    int n, marks[50];
    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks: ");
    for (int i = 0; i < n; i++) scanf("%d", &marks[i]);

    int total = 0, max = marks[0], min = marks[0];
    for (int i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total=%d Average=%.2f Highest=%d Lowest=%d\n", total, (float)total / n, max, min);

    int A[3][3], B[3][3], C[3][3];
    printf("Enter matrix A (3x3):\n");
    for (int i = 0; i < 3; i++) for (int j = 0; j < 3; j++) scanf("%d", &A[i][j]);
    printf("Enter matrix B (3x3):\n");
    for (int i = 0; i < 3; i++) for (int j = 0; j < 3; j++) scanf("%d", &B[i][j]);

    printf("A + B:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}