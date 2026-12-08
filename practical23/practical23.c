#include <stdio.h>
int main() {
 int n, i, j;
printf("Enter number of elements: ");
 scanf("%d", &n);
int arr[n];
 int checked[n];
for (i = 0; i < n; i++) {
 scanf("%d", &arr[i]);
 checked[i] = 0;
 }
printf("Duplicate elements: ");
for (i = 0; i < n; i++) {
 if (checked[i] == 1)
 continue;
int count = 1;
 for (j = i + 1; j < n; j++) {
 if (arr[i] == arr[j]) {
 count++;
 checked[j] = 1;
 }
 }
if (count > 1)
 printf("%d ", arr[i]);
 }
 printf("\n");
return 0;
 }
