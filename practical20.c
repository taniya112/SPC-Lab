#include <stdio.h>
long factorial(int n);
 int isPrime(int num);
 void swap(int *a, int *b);
int main() {
 int num1, num2, x, y;
printf("Enter a number: ");
 scanf("%d", &num1);
 printf("Factorial = %ld\n", factorial(num1));
printf("Enter a number: ");
 scanf("%d", &num2);
 if (isPrime(num2) == 1)
 printf("%d is prime\n", num2);
 else
 printf("%d is not prime\n", num2);
printf("Enter first number: ");
 scanf("%d", &x);
 printf("Enter second number: ");
 scanf("%d", &y);
printf("Before swap: x = %d, y = %d\n", x, y);
 swap(&x, &y);
 printf("After swap: x = %d, y = %d\n", x, y);
return 0;
 }
long factorial(int n) {
 long fact = 1;
 int i;
 for (i = 1; i <= n; i++)
 fact = fact * i;
 return fact;
 }
int isPrime(int num) {
 int i;
 if (num <= 1)
 return 0;
 for (i = 2; i <= num / 2; i++) {
 if (num % i == 0)
 return 0;
 }
 return 1;
 }
void swap(int *a, int *b) {
 int temp = *a;
 *a = *b;
 *b = temp;
 }
