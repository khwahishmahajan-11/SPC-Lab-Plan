/* exp06.c - Data types, type modifiers, sizeof() and arithmetic */
#include <stdio.h>
#include <limits.h>

int main(void)
{
    int a = 17, b = 5;

    printf("%-24s %-8s\n", "Data type", "Size");
    printf("%-24s %zu byte\n",  "char",          sizeof(char));
    printf("%-24s %zu bytes\n", "short int",     sizeof(short int));
    printf("%-24s %zu bytes\n", "int",           sizeof(int));
    printf("%-24s %zu bytes\n", "long int",      sizeof(long int));
    printf("%-24s %zu bytes\n", "long long int", sizeof(long long int));
    printf("%-24s %zu bytes\n", "unsigned int",  sizeof(unsigned int));
    printf("%-24s %zu bytes\n", "float",         sizeof(float));
    printf("%-24s %zu bytes\n", "double",        sizeof(double));
    printf("%-24s %zu bytes\n", "long double",   sizeof(long double));

    printf("\nINT_MAX  = %d\n", INT_MAX);
    printf("INT_MIN  = %d\n", INT_MIN);
    printf("UINT_MAX = %u\n", UINT_MAX);

    printf("\nArithmetic with a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d (integer division)\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("(float)a / b = %.2f\n", (float)a / b);
    return 0;
}
