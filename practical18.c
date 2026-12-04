#include <stdio.h>
int main() {
 int i, n = 10, first = 0, second = 1, next;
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
 printf("\n");
int N = 20, sum = 0;
 for (i = 1; i <= N; i++) {
 if (i % 2 == 0)
 sum = sum + i;
 }
 printf("Sum of even numbers till %d = %d\n", N, sum);
for (i = 1; i <= 10; i++) {
 if (i == 5)
 break;
 printf("%d ", i);
 }
 printf("\n");
for (i = 1; i <= 10; i++) {
 if (i == 5)
 continue;
 printf("%d ", i);
 }
 printf("\n");
i = 1;
 loopStart:
 if (i <= 5) {
 printf("%d ", i);
 i++;
 goto loopStart;
 }
 printf("\n");
return 0;
}