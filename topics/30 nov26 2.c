
// convert  string in uppercase 
#include <stdio.h>

int main()
{
    char str[200];
    int i, vowels = 0, consonants = 0;
    char ch;

    printf("Enter a line: ");
    fgets(str, sizeof(str), stdin);      

    for (i = 0; str[i] != '\0'; i++)
    {
        
        if (str[i]>= 'a' && str[i] <= 'z')
        str[i] = str[i]- 32;
    }
    printf("uppercase line:%s",str);
    return 0;
}