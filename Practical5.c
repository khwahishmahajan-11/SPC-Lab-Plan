/* exp05.c - Variables, constants, naming conventions and scope */
#include <stdio.h>

#define COLLEGE "Chitkara University"   /* symbolic constant */

int total_students = 120;               /* global variable: visible everywhere */

void showScope(void)
{
    int localCount = 5;                 /* local variable: only inside function */
    localCount++;
    printf("Inside showScope(): localCount = %d, total_students = %d\n",
           localCount, total_students);
}

int main(void)
{
    int rollNo = 86;                    /* int */
    float cgpa = 8.75f;                 /* float */
    double pi = 3.14159265358979;       /* double */
    char grade = 'A';                   /* char */
    const int PASS_MARKS = 40;          /* constant: value cannot be changed */
    int student_age = 18;               /* snake_case naming */
    int studentHeight = 172;            /* camelCase naming */

    printf("College       : %s\n", COLLEGE);
    printf("Roll No (int) : %d\n", rollNo);
    printf("CGPA (float)  : %.2f\n", cgpa);
    printf("Pi (double)   : %.10f\n", pi);
    printf("Grade (char)  : %c\n", grade);
    printf("Pass marks    : %d (const)\n", PASS_MARKS);
    printf("Age / Height  : %d years / %d cm\n", student_age, studentHeight);

    printf("\n--- Scope demonstration ---\n");
    showScope();
    {
        int total_students = 1;         /* block scope: hides the global one */
        printf("Inside block         : total_students = %d\n", total_students);
    }
    printf("Outside block (main) : total_students = %d\n", total_students);
    return 0;
}
