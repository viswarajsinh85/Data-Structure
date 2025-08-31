#include<stdio.h>
int main()
{
     int matrix[3][3]={
     {0,1,2},
     {2,3,4},
     {5,7,9}
     };
     printf("the matrix is");
     for (int i = 0; i < 3; i++)
     {
        printf("\n");
        for (int j = 0; j < 3; j++)
        {
            printf("%d\t",matrix[i][j]);
        }
        
     }
     

return 0;
}