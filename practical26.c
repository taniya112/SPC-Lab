#include <stdio.h>
struct Student {
 char name[50];
 int rollNo;
 int age;
 float marks;
 };
int main() {
 int n, i;
printf("Enter number of students: ");
 scanf("%d", &n);
struct Student students[n];
for (i = 0; i < n; i++) {
 printf("Enter name: ");
 scanf("%s", students[i].name);
 printf("Enter roll number: ");
 scanf("%d", &students[i].rollNo);
 printf("Enter age: ");
 scanf("%d", &students[i].age);
 printf("Enter marks: ");
 scanf("%f", &students[i].marks);
 }
for (i = 0; i < n; i++) {
 printf("Name: %s, Roll No: %d, Age: %d, Marks: %.2f\n",
 students[i].name, students[i].rollNo, students[i].age, students[i].marks);
 }
return 0;
 }
