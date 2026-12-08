/* exp04.c - Input of name, age and marks; formatted output */
#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[50];
    int age;
    float m1, m2, m3, total, percentage;

    printf("Enter student name : ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';       /* remove the trailing newline */

    printf("Enter age          : ");
    scanf("%d", &age);

    printf("Enter marks in three subjects : ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3;

    printf("\n========== STUDENT DETAILS ==========\n");
    printf("%-14s: %s\n", "Name", name);
    printf("%-14s: %d years\n", "Age", age);
    printf("%-14s: %6.2f\n", "Subject 1", m1);
    printf("%-14s: %6.2f\n", "Subject 2", m2);
    printf("%-14s: %6.2f\n", "Subject 3", m3);
    printf("%-14s: %6.2f\n", "Total", total);
    printf("%-14s: %6.2f %%\n", "Percentage", percentage);
    printf("=====================================\n");
    return 0;
}
