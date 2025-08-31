#include<stdio.h>
int main()
{
     int matrix[4][3][2]={
     {{0,1},{2,4},{8,6}},
     {{7,9},{6,4},{8,6}},
     {{8,9},{5,3},{1,7}},
     {{6,8},{9,7},{4,8}}
     };
     printf("the 3d is");
     for (int i = 0; i < 4; i++)
     {
        printf("\n");
        for (int j = 0; j < 3; j++)
        {
           for (int k = 0; k < 2; k++)
           {
            
             printf("arr[%d][%d][%d]=%d\t",i,j,k,matrix[i][j][k]);
              
           }
           
        }
        
     }
     

return 0;
}