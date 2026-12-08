/* exp18.c - (a) Fibonacci (b) sum of even numbers (c) break/continue/goto */
#include <stdio.h>

int main(void)
{
    int i, n;
    long long sum = 0, a = 0, b = 1, next;

    /* (a) first 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%lld ", a);
        next = a + b;
        a = b;
        b = next;
    }

    /* (b) sum of even numbers till N */
    printf("\n\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("    Sum of even numbers up to %d = %lld\n", n, sum);

    /* (c) break, continue and goto */
    printf("\n(c) continue skips multiples of 3, break stops at 8:\n    ");
    for (i = 1; i <= 10; i++) {
        if (i % 3 == 0)
            continue;                       /* skip this iteration */
        if (i == 8)
            break;                          /* leave the loop */
        printf("%d ", i);
    }

    printf("\n    goto countdown: ");
    i = 5;
countdown:
    if (i >= 1) {
        printf("%d ", i);
        i--;
        goto countdown;                     /* jump back to the label */
    }
    printf("Liftoff!\n");
    return 0;
}
