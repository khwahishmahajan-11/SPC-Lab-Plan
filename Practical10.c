/* exp10.c - Grade calculation using if-else ladder and switch-case */
#include <stdio.h>

int main() {
    int marks;
    char grade;
    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks >= 90)      grade = 'A';
    else if (marks >= 80) grade = 'B';
    else if (marks >= 70) grade = 'C';
    else if (marks >= 60) grade = 'D';
    else if (marks >= 40) grade = 'E';
    else                  grade = 'F';

    printf("Grade: %c\n", grade);
    switch (grade) {
        case 'A': printf("Remarks: Excellent\n"); break;
        case 'B': printf("Remarks: Very Good\n"); break;
        case 'C': printf("Remarks: Good\n"); break;
        case 'D': printf("Remarks: Satisfactory\n"); break;
        case 'E': printf("Remarks: Pass\n"); break;
        default:  printf("Remarks: Fail\n");
    }
    return 0;
}