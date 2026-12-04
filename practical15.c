#include <stdio.h>
int main() {
 char ch;
 int num;
printf("Enter an alphabet: ");
 scanf(" %c", &ch);
switch (ch) {
 case 'a': case 'A':
 case 'e': case 'E':
 case 'i': case 'I':
 case 'o': case 'O':
 case 'u': case 'U':
 printf("%c is a vowel\n", ch);
 break;
 default:
 printf("%c is a consonant\n", ch);
 }
printf("Enter a number: ");
 scanf("%d", &num);
if (num == 0)
 printf("%d is zero\n", num);
 else if (num > 0)
 printf("%d is positive\n", num);
 else
 printf("%d is negative\n", num);
return 0;
 }
