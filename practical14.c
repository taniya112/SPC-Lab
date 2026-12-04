#include <stdio.h>
int main() {
 int n, i, first = 0, second = 1, next;
printf("Enter number of terms: ");
 scanf("%d", &n);
for (i = 1; i <= n; i++) {
 if (i == 1)
 next = first;
 else if (i == 2)
 next = second;
 else {
 next = first + second;
 first = second;
 second = next;
 }
 printf("%d ", next);
 }
return 0;
 }
