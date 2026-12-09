#include<stdio.h>
int main()
    {
int n;
int key;
int search = 0;
int index;

int arr[n];
for(int i=0; i<n; i++)
{
    if(arr[i] == key)
    {
    search = 1 ;
    index = i;
    break;
    }
}
    if(search == 1)
    {
        printf("element is found at index %d" , i);

    }
    else{
      printf("element is not found");
    }




    }