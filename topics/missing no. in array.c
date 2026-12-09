#include<stdio.h>
int main()
{
    int arr[100],n,i;
    int actualSum =0;
    int expecredSum,missing;
    printf("enter n(numbers from 1 to n):");
    scanf("%d", &n);
    if(n<1 ||n>100)
    printf("invalid value of n\n");
return 0;

}
printf("enter %d array elements:",n-1);
for(i=0; i<n-1; i++)
{
    scanf("%d", &arr[i]);
    if(arr[i]<1 ||arr[i]>n){
        printf("invalid array elements:\n");
return 0;

    }
    actualSum += arr[i];

}
expectedSum = n*((n+1)/2);
missing = expectedSum-actualSum;
printf("missing number:%d\n",missing);


