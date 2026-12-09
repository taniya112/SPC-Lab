// search element in row and column
#include<stdio.h>
int main()
{
int matrix[3][3];
int r,c;
for(int i= 0; i<3; i++)
{
    for(int j=0; j<3; j++)
    {
        scanf("%d" , &matrix[i][j]);

    }
}
    scanf("%d %d" , &r, &c);
    printf("%d", matrix[r-1][c-1]);
    return 0;

}