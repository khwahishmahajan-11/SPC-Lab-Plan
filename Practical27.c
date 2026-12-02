/* exp27.c - Add two distances (feet and inches) using structures */
#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main(void)
{
    struct Distance d1, d2, sum;

    printf("Enter first distance (feet inch)  : ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter second distance (feet inch) : ");
    scanf("%d %f", &d2.feet, &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    while (sum.inch >= 12.0) {              /* 12 inches = 1 foot */
        sum.inch = sum.inch - 12.0;
        sum.feet++;
    }

    printf("\n%d ft %.1f in + %d ft %.1f in = %d ft %.1f in\n",
           d1.feet, d1.inch, d2.feet, d2.inch, sum.feet, sum.inch);
    return 0;
}
