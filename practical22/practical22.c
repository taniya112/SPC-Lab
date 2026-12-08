#include <stdio.h>
int main() {
 int n, i;
printf("Enter number of students: ");
 scanf("%d", &n);
int marks[n];
 int total = 0, highest, lowest;
 float average;
for (i = 0; i < n; i++) {
 printf("Enter marks of student %d: ", i + 1);
 scanf("%d", &marks[i]);
 }
highest = marks[0];
 lowest = marks[0];
for (i = 0; i < n; i++) {
 total = total + marks[i];
 if (marks[i] > highest)
 highest = marks[i];
 if (marks[i] < lowest)
 lowest = marks[i];
 }
average = (float) total / n;
printf("Total = %d\n", total);
 printf("Average = %.2f\n", average);
 printf("Highest = %d\n", highest);
 printf("Lowest = %d\n", lowest);
int a[2][2], b[2][2], sum[2][2], r, c;
printf("Enter elements of matrix A:\n");
 for (r = 0; r < 2; r++) {
 for (c = 0; c < 2; c++)
 scanf("%d", &a[r][c]);
 }
printf("Enter elements of matrix B:\n");
 for (r = 0; r < 2; r++) {
 for (c = 0; c < 2; c++)
 scanf("%d", &b[r][c]);
 }
for (r = 0; r < 2; r++) {
 for (c = 0; c < 2; c++)
 sum[r][c] = a[r][c] + b[r][c];
 }
printf("Sum of matrices:\n");
 for (r = 0; r < 2; r++) {
 for (c = 0; c < 2; c++)
 printf("%d ", sum[r][c]);
 printf("\n");
 }
return 0;
 }
