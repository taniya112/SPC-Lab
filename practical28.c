#include <stdio.h>
struct Complex {
 float real;
 float imaginary;
 };
int main() {
 struct Complex n1, n2, sum;
printf("Enter real and imaginary part of first number: ");
 scanf("%f %f", &n1.real, &n1.imaginary);
printf("Enter real and imaginary part of second number: ");
 scanf("%f %f", &n2.real, &n2.imaginary);
sum.real = n1.real + n2.real;
 sum.imaginary = n1.imaginary + n2.imaginary;
printf("Sum = %.2f + %.2fi\n", sum.real, sum.imaginary);
return 0;
 }
