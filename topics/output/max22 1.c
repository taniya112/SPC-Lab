#include<stdio.h>
int main()
{
    int n;
    int even = 0, odd = 0;

    scanf("%d" , &n);
    while(n >0)
    {
    int r = n%10;
    if(r%2 == 0)
    {
        even++;
    }
    else
    {
        odd++;
    }
    n = n/10;

}
printf("%d %d", even, odd);



}