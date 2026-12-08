#include <stdio.h>
struct Distance {
 int feet;
 float inches;
 };
int main() {
 struct Distance d1, d2, sum;
printf("Enter feet and inches for distance 1: ");
 scanf("%d %f", &d1.feet, &d1.inches);
printf("Enter feet and inches for distance 2: ");
 scanf("%d %f", &d2.feet, &d2.inches);
sum.feet = d1.feet + d2.feet;
 sum.inches = d1.inches + d2.inches;
if (sum.inches >= 12.0) {
 sum.feet++;
 sum.inches = sum.inches - 12.0;
 }
printf("Sum = %d feet %.2f inches\n", sum.feet, sum.inches);
return 0;
 }
