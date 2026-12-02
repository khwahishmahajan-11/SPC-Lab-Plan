/* exp28.c - Add two complex numbers using structures */
#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex add(struct Complex a, struct Complex b)
{
    struct Complex result;

    result.real = a.real + b.real;
    result.imag = a.imag + b.imag;
    return result;
}

void show(struct Complex c)
{
    if (c.imag >= 0)
        printf("%.1f + %.1fi", c.real, c.imag);
    else
        printf("%.1f - %.1fi", c.real, -c.imag);
}

int main(void)
{
    struct Complex c1, c2, sum;

    printf("Enter first complex number (real imag)  : ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter second complex number (real imag) : ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum = add(c1, c2);

    printf("\n(");  show(c1);
    printf(") + ("); show(c2);
    printf(") = ");  show(sum);
    printf("\n");
    return 0;
}
