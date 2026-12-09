#include<stdio.h>
int main()
{
    int matrix[3][3];
    {
        for(int i =0 ; i<3; i++)
        {
            for(int j=0; j<3 ; j++)
            {
                scanf("%d", &matrix[i][j]);

            }
        }
    }
             printf("matrix is\n");
               for(int i =0; i<3; i++)
          {
               for(int j =0; j<3; j++)
             {
                      printf("%d ", matrix[i][j]);
             }
                        printf(" \n");
          }  
           int largest = matrix[0][0];
           int smallest = matrix[0][0];
              for(int i=0; i<3; i++)
          {
               for(int j =0; j<3; j++)
             {
                if (matrix[i][j]> largest)
                largest=matrix[i][j];
            if(matrix[i][j]<smallest)
            smallest = matrix[i][j];
             }
            }
            printf(" largest :%d\n", largest);
        printf(" smallest:%d\n", smallest);
        
}