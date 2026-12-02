#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3;

    printf("Enter name: ");
    scanf("%49s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\n----- Details -----\n");
    printf("Name    : %s\n", name);
    printf("Age     : %d\n", age);
    printf("Marks   : %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Total   : %.2f\n", m1 + m2 + m3);
    printf("Average : %.2f\n", (m1 + m2 + m3) / 3);
    return 0;
}