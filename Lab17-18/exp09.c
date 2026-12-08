/* exp09.c - Evaluating equations: V = u+at, S = ut+1/2at^2,
             T = 2a+sqrt(b)+9c, H = sqrt(b^2+p^2) */
#include <stdio.h>
#include <math.h>

int main(void)
{
    float u, a, t, V, S;
    float b, c, T, p, H;

    printf("(i) & (ii) Enter u, a and t : ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    printf("    V = u + at         = %.2f\n", V);
    printf("    S = ut + 1/2 at^2  = %.2f\n", S);

    printf("(iii) Enter a, b and c      : ");
    scanf("%f %f %f", &a, &b, &c);
    if (b < 0) {
        printf("    T is not defined: sqrt(b) needs b >= 0\n");
    } else {
        T = 2 * a + sqrt(b) + 9 * c;
        printf("    T = 2a + sqrt(b) + 9c = %.2f\n", T);
    }

    printf("(iv) Enter b and p          : ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("    H = sqrt(b^2 + p^2)   = %.2f\n", H);
    return 0;
}
