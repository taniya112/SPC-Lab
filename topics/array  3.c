#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    for(int i = 0; i<n ; i++)
{
    scanf("%d" , &arr[i]);
}
for(int i= 0; i<n; i++)
{
    if (arr[i]>0)
    {
        printf("positive number\n");
    }
     else if(arr[i]<0)
    {
        printf("negative number\n");

    }
    else
    {
        printf("zero\n");
    }
}
return 0;
}
