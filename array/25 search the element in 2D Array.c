#include<stdio.h>
int main()
{
    int element,count=0,arr[3][4]={
        {1,2,5,8},
        {5,6,7,6},
        {8,9,10,5}
    };

    printf("enter the element which you find:");
    scanf("%d",&element);

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (arr[i][j]==element)
            {
                printf("element found at [%d, %d]\n",i,j);
                count++;
            }
            
        }
        
    }
    if (count==0)
    {
        printf("element not found");
    }
    

return 0;
}