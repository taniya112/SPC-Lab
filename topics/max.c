#include<stdio.h>
int main()

{
    int n;
    int max = 0;

    printf("enter the number:");
    scanf(" %d" , &n);
    while(n>0){
int r = n  %10;
if(r>max)
{
    max= r;
}
n = n/10;

    }
    printf("%d" , max);

}