#include<stdio.h>
int main()
    {
char str[100];
    int i, length = 0;


             // reads one word
    printf("Enter a word: ");
     scanf("%99s", str); 
    // find the length of the word
    while (str[length] != '\0')
    {
        length++;
    }

    printf("Reversed word: ");

    // print from the last character to the first
    for (i = length - 1; i >= 0; i--)
    {
        printf("%c", str[i]);
    }

    printf("\n");
    }
