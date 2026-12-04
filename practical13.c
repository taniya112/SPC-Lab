#include <stdio.h>
int main() {
 int num, temp, remainder, count = 0, reverse = 0;
printf("Enter a number: ");
 scanf("%d", &num);
temp = num;
 while (temp != 0) {
 count++;
 temp = temp / 10;
 }
temp = num;
 while (temp != 0) {
 remainder = temp % 10;
 reverse = reverse * 10 + remainder;
 temp = temp / 10;
 }
printf("Number of digits: %d\n", count);
 printf("Reversed number: %d\n", reverse);
return 0;
 }
