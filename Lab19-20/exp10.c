/* exp10.c - Grade calculation using if-else ladder and switch-case */
#include <stdio.h>

int main(void)
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks! Enter a value between 0 and 100.\n");
        return 1;
    }

    /* else-if ladder */
    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';

    printf("Marks = %d, Grade = %c\n", marks, grade);

    /* simple if-else */
    if (marks >= 40)
        printf("Result  : PASS\n");
    else
        printf("Result  : FAIL\n");

    /* switch-case for remarks */
    switch (grade) {
        case 'A': printf("Remarks : Outstanding\n");  break;
        case 'B': printf("Remarks : Excellent\n");    break;
        case 'C': printf("Remarks : Very Good\n");    break;
        case 'D': printf("Remarks : Good\n");         break;
        case 'E': printf("Remarks : Satisfactory\n"); break;
        default:  printf("Remarks : Fail - Reappear\n");
    }
    return 0;
}
