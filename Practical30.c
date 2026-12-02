/* exp30.c - Menu driven program using string functions */
#include <stdio.h>
#include <string.h>

/* strrev() is not part of standard C, so it is written by hand */
void reverseString(char s[])
{
    int i = 0, j = (int)strlen(s) - 1;
    char t;

    while (i < j) {
        t = s[i];  s[i] = s[j];  s[j] = t;
        i++;  j--;
    }
}

int main(void)
{
    char s1[100], s2[100];
    int choice = 0, r, c;

    printf("===== STRING FUNCTIONS MENU =====\n");
    printf("1. strlen   2. strcat   3. strcpy\n");
    printf("4. strcmp   5. strrev   6. Exit\n");

    do {
        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            while ((c = getchar()) != '\n' && c != EOF)
                ;                           /* discard the bad input */
            if (c == EOF)
                break;
            printf("Invalid input! Please enter a number.\n");
            choice = 0;
            continue;
        }

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf("%99s", s1);
                printf("Length of \"%s\" = %zu\n", s1, strlen(s1));
                break;
            case 2:
                printf("Enter two strings: ");
                scanf("%49s %49s", s1, s2);
                strcat(s1, s2);
                printf("After strcat: %s\n", s1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%99s", s1);
                strcpy(s2, s1);
                printf("Copied string (s2) = %s\n", s2);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%99s %99s", s1, s2);
                r = strcmp(s1, s2);
                if (r == 0)
                    printf("Both strings are equal\n");
                else if (r < 0)
                    printf("\"%s\" is smaller than \"%s\"\n", s1, s2);
                else
                    printf("\"%s\" is greater than \"%s\"\n", s1, s2);
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%99s", s1);
                reverseString(s1);
                printf("Reversed string = %s\n", s1);
                break;
            case 6:
                printf("Exiting the program...\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 6);
    return 0;
}
