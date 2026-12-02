/* exp26.c - Structure for student details (array of structures) */
#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    int n;
    struct Student s[50];
    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll no: ");  scanf("%d", &s[i].roll);
        printf("Name: ");     scanf("%49s", s[i].name);
        printf("Marks: ");    scanf("%f", &s[i].marks);
    }

    printf("\n%-8s %-15s %-8s\n", "Roll", "Name", "Marks");
    for (int i = 0; i < n; i++)
        printf("%-8d %-15s %-8.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}