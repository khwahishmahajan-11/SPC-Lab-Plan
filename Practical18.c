/* exp18.c - (a) Fibonacci (b) sum of even numbers (c) break/continue/goto */
#include <stdio.h>

int main() {
    // (a) first 10 Fibonacci numbers
    int a = 0, b = 1, next;
    printf("First 10 Fibonacci: ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", a);
        next = a + b; a = b; b = next;
    }

    // (b) sum of even numbers till N
    int N, sum = 0;
    printf("\nEnter N: ");
    scanf("%d", &N);
    for (int i = 2; i <= N; i += 2) sum += i;
    printf("Sum of even numbers till %d = %d\n", N, sum);

    // (c) break, continue, goto
    printf("continue (skip 3): ");
    for (int i = 1; i <= 5; i++) {
        if (i == 3) continue;
        printf("%d ", i);
    }
    printf("\nbreak (stop at 4): ");
    for (int i = 1; i <= 10; i++) {
        if (i == 4) break;
        printf("%d ", i);
    }
    printf("\ngoto demo: ");
    int k = 1;
loop:
    printf("%d ", k);
    k++;
    if (k <= 5) goto loop;
    printf("\n");
    return 0;
}