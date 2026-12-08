/* exp03.c - Macros and preprocessor directives */
#include <stdio.h>                  /* file inclusion */

#define PI 3.14159                  /* object-like macro (constant) */
#define COLLEGE "Chitkara University"
#define SQUARE(x) ((x) * (x))       /* function-like macro */
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define DEBUG                       /* used for conditional compilation */

int main(void)
{
    float r = 5.0;

    printf("College : %s\n", COLLEGE);
    printf("Area of circle (r = %.1f) = %.2f\n", r, PI * SQUARE(r));
    printf("Square of 7      = %d\n", SQUARE(7));
    printf("Max of 12 and 20 = %d\n", MAX(12, 20));

#ifdef DEBUG
    printf("DEBUG: file %s, line %d\n", __FILE__, __LINE__);
#endif

    // printf("This line is commented, so it is ignored.\n");
    /* printf("This one is ignored too.\n"); */
    printf("Comments are removed by the preprocessor.\n");
    return 0;
}
