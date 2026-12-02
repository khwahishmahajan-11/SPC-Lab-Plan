/* exp07.c - Arithmetic, relational, logical, assignment, inc/dec, bitwise */
#include <stdio.h>

int main(void)
{
    int a = 12, b = 10, c, x = 5;

    printf("a = %d, b = %d\n\n", a, b);

    printf("--- Arithmetic ---\n");
    printf("a+b=%d  a-b=%d  a*b=%d  a/b=%d  a%%b=%d\n",
           a + b, a - b, a * b, a / b, a % b);

    printf("\n--- Relational (1 = true, 0 = false) ---\n");
    printf("a>b:%d  a<b:%d  a>=b:%d  a<=b:%d  a==b:%d  a!=b:%d\n",
           a > b, a < b, a >= b, a <= b, a == b, a != b);

    printf("\n--- Logical ---\n");
    printf("(a>5 && b<5) = %d\n", a > 5 && b < 5);
    printf("(a>5 || b<5) = %d\n", a > 5 || b < 5);
    printf("!(a>b)       = %d\n", !(a > b));

    printf("\n--- Assignment ---\n");
    c = a;   printf("c = a   -> %d\n", c);
    c += 5;  printf("c += 5  -> %d\n", c);
    c -= 3;  printf("c -= 3  -> %d\n", c);
    c *= 2;  printf("c *= 2  -> %d\n", c);
    c /= 4;  printf("c /= 4  -> %d\n", c);
    c %= 4;  printf("c %%= 4  -> %d\n", c);

    printf("\n--- Increment / Decrement (x = %d) ---\n", x);
    printf("x++ gives %d, ", x++);  printf("then x = %d\n", x);
    printf("++x gives %d, ", ++x);  printf("then x = %d\n", x);
    printf("x-- gives %d, ", x--);  printf("then x = %d\n", x);
    printf("--x gives %d, ", --x);  printf("then x = %d\n", x);

    printf("\n--- Bitwise (12 = 1100, 10 = 1010) ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
