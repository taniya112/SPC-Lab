#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    int i;
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(int k=0;k<3;k++)          // new: repeat 3 times
    {
        int temp=arr[0];          // must be inside the k loop
        for(i=1;i<n;i++)
        {
            arr[i-1]=arr[i];
        }
        arr[n-1]=temp;            // put first element at the end
    }

    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}