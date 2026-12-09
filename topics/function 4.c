#include<stdio.h>
void printNumber(int n)
{
    for(int row = 1 ; row <= n ; row++)
    {
        for(int col = 1; col <= n ; col++ )
    
     {
        if(row == 1 || row == n || col == 1|| col == n)
        {
            printf("* ");
        }
        else{
            printf("  ");
        }
     }
     printf("\n");


    
    }
}
int main()
{
int num;
printf("enter the number:");
scanf("%d", &num);
printNumber(num);
}
