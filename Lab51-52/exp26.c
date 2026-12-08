/* exp26.c - Structure for student details (array of structures) */
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main(void)
{
    struct Student s[10];
    int n, i;

    printf("Enter the number of students (1-10): ");
    scanf("%d", &n);
    if (n < 1 || n > 10) {
        printf("Invalid number of students!\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Student %d (Roll Name Marks): ", i + 1);
        scanf("%d %29s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\n%-8s %-15s %-8s\n", "Roll No", "Name", "Marks");
    printf("--------------------------------\n");
    for (i = 0; i < n; i++)
        printf("%-8d %-15s %-8.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
