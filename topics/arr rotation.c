#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    int i;
    
    for( i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);

    }
    int rotation;
    printf("enter the number:");
    scanf("%d",&rotation);
    while(rotation>0)
    {
    int temp=arr[0];
    for(int i=1;i<n;i++)
    {
        arr[i-1]=arr[i];
          rotation--;

    }

    arr[i-1]=temp;
}
    for( i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;

}
