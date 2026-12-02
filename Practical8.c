/* exp08.c - Ternary operator (maximum of three) and type casting */
#include <stdio.h>

int main(void)
{
    int a, b, c, max;
    int x = 7, y = 2, code = 66;
    float f = 9.99f;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type casting ---\n");
    printf("7 / 2 without cast = %d\n", x / y);
    printf("(float)7 / 2       = %.2f\n", (float)x / y);
    printf("(int)9.99f         = %d\n", (int)f);
    printf("(int)'A'           = %d\n", (int)ch);
    printf("(char)66           = %c\n", (char)code);
    printf("'a' + 1 (implicit) = %d\n", 'a' + 1);
    printf("int to float       = %f\n", (float)x);
    return 0;
}
