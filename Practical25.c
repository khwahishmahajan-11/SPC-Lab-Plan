/* exp25.c - Transpose of a matrix */
#include <stdio.h>

int main() {
    int r, c, M[10][10], T[10][10];
    printf("Enter rows and cols: ");
    scanf("%d %d", &r, &c);
    printf("Enter matrix:\n");
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &M[i][j]);

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            T[j][i] = M[i][j];

    printf("Transpose:\n");
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) printf("%d\t", T[i][j]);
        printf("\n");
    }
    return 0;
}