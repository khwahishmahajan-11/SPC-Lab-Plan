/* exp15.c - switch-case: vowel/consonant and positive/negative/zero */
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char ch;
    int num;

    printf("(i) Enter an alphabet: ");
    scanf(" %c", &ch);

    if (isalpha((unsigned char)ch)) {
        switch (tolower((unsigned char)ch)) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("'%c' is a VOWEL\n", ch);
                break;
            default:
                printf("'%c' is a CONSONANT\n", ch);
        }
    } else {
        printf("'%c' is not an alphabet\n", ch);
    }

    printf("(ii) Enter a number: ");
    scanf("%d", &num);

    switch ((num > 0) - (num < 0)) {        /* gives 1, -1 or 0 */
        case 1:
            printf("%d is POSITIVE\n", num);
            break;
        case -1:
            printf("%d is NEGATIVE\n", num);
            break;
        case 0:
            printf("The number is ZERO\n");
            break;
    }
    return 0;
}
