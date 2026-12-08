#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3, total, average;

    printf("Enter your name: ");
    scanf(" %49[^\n]", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    average = total / 3;

    printf("\n===============================\n");
    printf("        STUDENT DETAILS\n");
    printf("===============================\n");
    printf("%-10s : %s\n", "Name", name);
    printf("%-10s : %d\n", "Age", age);
    printf("-------------------------------\n");
    printf("%-10s : %.2f\n", "Subject 1", m1);
    printf("%-10s : %.2f\n", "Subject 2", m2);
    printf("%-10s : %.2f\n", "Subject 3", m3);
    printf("-------------------------------\n");
    printf("%-10s : %.2f\n", "Total", total);
    printf("%-10s : %.2f\n", "Average", average);
    printf("===============================\n");

    return 0;
}