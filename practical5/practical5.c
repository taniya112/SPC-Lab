
#include <stdio.h>
#define MAX_MARKS 100
int globalCounter = 10;
void displayScope();
int main() {
 int studentAge = 20;
 float studentHeight = 5.6;
 char studentGrade = 'A';
 const float PI_VALUE = 3.14159;
 int globalCounter = 5;
printf("Age: %d\n", studentAge);
 printf("Height: %.1f\n", studentHeight);
 printf("Grade: %c\n", studentGrade);
 printf("PI: %.5f\n", PI_VALUE);
 printf("Max Marks: %d\n", MAX_MARKS);
 printf("Local globalCounter: %d\n", globalCounter);
displayScope();
return 0;
 }
void displayScope() {
 printf("Global globalCounter: %d\n", globalCounter);
 }
