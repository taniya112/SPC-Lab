#include<stdio.h>
#include<math.h>
int main()
{
    int num;
int digit = 0;

    scanf("%d" , &num);
    int temp = num;
    while (num>0)
    {
        digit++;
        int r = num % 10;
        num = num/10;
    }
    int sum = 0;
    printf("%d",digit);
    while(temp>0)
    {
     int r = temp%10;
     sum = sum + (int)pow(r , digit);
     temp = temp/10;
    }
    printf("%d" , sum);
    return 0;




    
















}