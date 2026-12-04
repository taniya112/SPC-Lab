#include <stdio.h>
 #include <string.h>
int main() {
 char str1[100], str2[100], temp[100];
 int choice;
do {
 printf("1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. Reverse\n6. Exit\n");
 printf("Enter choice: ");
 scanf("%d", &choice);
switch (choice) {
 case 1:
 printf("Enter a string: ");
 scanf("%s", str1);
 printf("Length = %lu\n", strlen(str1));
 break;
case 2:
 printf("Enter first string: ");
 scanf("%s", str1);
 printf("Enter second string: ");
 scanf("%s", str2);
 strcat(str1, str2);
 printf("Result = %s\n", str1);
 break;
case 3:
 printf("Enter string to copy: ");
 scanf("%s", str1);
 strcpy(str2, str1);
 printf("Copied string = %s\n", str2);
 break;
case 4:
 printf("Enter first string: ");
 scanf("%s", str1);
 printf("Enter second string: ");
 scanf("%s", str2);
 if (strcmp(str1, str2) == 0)
 printf("Strings are equal\n");
 else
 printf("Strings are not equal\n");
 break;
case 5:
 printf("Enter a string: ");
 scanf("%s", str1);
 strcpy(temp, str1);
 int len = strlen(temp);
 int i;
 for (i = 0; i < len; i++)
 str1[i] = temp[len - 1 - i];
 str1[len] = '\0';
 printf("Reversed = %s\n", str1);
 break;
case 6:
 printf("Exiting\n");
 break;
default:
 printf("Invalid choice\n");
 }
 } while (choice != 6);
return 0;
 }
