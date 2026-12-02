/* exp16.c - Star patterns (a) left triangle (b) right-aligned triangle */
#include <stdio.h>

int main() {
    int n = 6;

    printf("Pattern a)\n");
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }

    printf("\nPattern b)\n");
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) printf("  ");
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
    return 0;
}