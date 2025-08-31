#include<stdio.h>
int main()
{
     int arr[5];
     printf("enter the 5 elements:");
     for (int i = 0; i < 5; i++)
     {
        scanf("%d",&arr[i]);
     }
     printf("the elements is:");

     for (int i = 0; i < 5; i++)
     {
        printf("arr[%d]=%d\n",i,arr[i]);
     }
     
     
 return 0;
}