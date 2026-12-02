/* exp15.c - switch-case: vowel/consonant and positive/negative/zero */
#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (tolower(ch)) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("%c is a vowel\n", ch);
            break;
        default:
            if (isalpha(ch)) printf("%c is a consonant\n", ch);
            else printf("Not an alphabet\n");
    }
    return 0;
}