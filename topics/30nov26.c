//count digits,alphabetsand special character
#include<stdio.h>
int main()
{
   char str[200];
   int i, alphabets=0,digits=0,spaces=0,special=0;
   char ch;
   printf("enter a line:");
   fgets(str,sizeof(str),stdin);
   for(i=0; str[i] !='\n' && str[i] !='\n' ;i++)
   {
    ch=str[i];
    if((ch>='A' && ch<='Z')||(ch >= 'a' && ch<='z'))
    alphabets++;
else if(ch>='0'&& ch<='9')
digits++;
else if(ch==' ')
spaces++;
else
special++;
   }
   printf("Alphabets = %d\n", alphabets);
    printf("Digits = %d\n", digits);
    printf("Spaces = %d\n", spaces);
    printf("Special characters = %d\n", special);
     return 0;

}