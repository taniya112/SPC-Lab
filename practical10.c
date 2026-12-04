#include <stdio.h>
int main() {
 int marks;
 char grade;
printf("Enter marks: ");
 scanf("%d", &marks);
if (marks >= 90)
 grade = 'A';
 else if (marks >= 75)
 grade = 'B';
 else if (marks >= 60)
 grade = 'C';
 else if (marks >= 40)
 grade = 'D';
 else
 grade = 'F';
printf("Grade: %c\n", grade);
switch (grade) {
 case 'A':
 printf("Outstanding Performance!\n");
 break;
 case 'B':
 printf("Very Good Performance!\n");
 break;
 case 'C':
 printf("Good Performance.\n");
 break;
 case 'D':
 printf("Satisfactory, needs improvement.\n");
 break;
 case 'F':
 printf("Fail, needs serious improvement.\n");
 break;
 default:
 printf("Invalid Grade.\n");
 }
return 0;
 }
