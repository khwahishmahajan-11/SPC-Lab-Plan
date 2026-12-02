/* exp29.c - Five employees: array of structures + array within a structure */
#include <stdio.h>

struct Employee {
    int id;
    char name[20];
    float salary[3];            /* array within structure: last 3 months */
    float average;
};

int main(void)
{
    struct Employee emp[5];     /* array of structures */
    int i, j;
    float total;

    printf("Enter ID, Name and 3 monthly salaries of 5 employees\n");
    for (i = 0; i < 5; i++) {
        printf("Employee %d: ", i + 1);
        scanf("%d %19s", &emp[i].id, emp[i].name);
        total = 0;
        for (j = 0; j < 3; j++) {
            scanf("%f", &emp[i].salary[j]);
            total += emp[i].salary[j];
        }
        emp[i].average = total / 3;
    }

    printf("\n%-5s %-9s %-9s %-9s %-9s %-9s\n",
           "ID", "Name", "Month 1", "Month 2", "Month 3", "Average");
    printf("------------------------------------------------------\n");
    for (i = 0; i < 5; i++)
        printf("%-5d %-9s %-9.0f %-9.0f %-9.0f %-9.2f\n",
               emp[i].id, emp[i].name, emp[i].salary[0],
               emp[i].salary[1], emp[i].salary[2], emp[i].average);
    return 0;
}
