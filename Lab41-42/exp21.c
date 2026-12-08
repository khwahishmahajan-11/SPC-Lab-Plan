/* exp21.c - Storage classes: auto, static, register and extern */
#include <stdio.h>

void counter(void)
{
    auto int a = 0;         /* auto: created again on every call (default) */
    static int s = 0;       /* static: created once, keeps value between calls */

    a++;
    s++;
    printf("Call: auto a = %d, static s = %d\n", a, s);
}

int main(void)
{
    extern int shared;      /* extern: refers to a variable defined elsewhere */
    register int i;         /* register: hint to keep it in a CPU register */
    int sum = 0;

    printf("--- auto vs static ---\n");
    counter();
    counter();
    counter();

    printf("\n--- register ---\n");
    for (i = 1; i <= 10; i++)
        sum += i;
    printf("Sum of 1 to 10 using a register variable = %d\n", sum);

    printf("\n--- extern ---\n");
    printf("shared (defined after main) = %d\n", shared);
    shared = shared + 50;
    printf("shared after modification   = %d\n", shared);
    return 0;
}

int shared = 100;           /* definition of the extern variable */
