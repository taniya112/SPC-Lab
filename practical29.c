#include <stdio.h>
struct Employee {
 char name[50];
 int empId;
 float salary;
 float monthlySales[3];
 };
int main() {
 struct Employee emp[5];
 int i, j;
 float totalSales;
for (i = 0; i < 5; i++) {
 printf("Enter name: ");
 scanf("%s", emp[i].name);
 printf("Enter employee ID: ");
 scanf("%d", &emp[i].empId);
 printf("Enter salary: ");
 scanf("%f", &emp[i].salary);
for (j = 0; j < 3; j++) {
 printf("Enter sales for month %d: ", j + 1);
 scanf("%f", &emp[i].monthlySales[j]);
 }
 }
for (i = 0; i < 5; i++) {
 printf("Name: %s, ID: %d, Salary: %.2f\n", emp[i].name, emp[i].empId, emp[i].salary);
totalSales = 0;
 for (j = 0; j < 3; j++)
 totalSales = totalSales + emp[i].monthlySales[j];
printf("Total sales: %.2f\n", totalSales);
 }
return 0;
 }
