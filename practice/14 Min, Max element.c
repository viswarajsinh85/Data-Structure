#include<stdio.h>
int main()
{
     int arr[5]={5,4,9,7,8};
    int max=arr[0];
    int min=arr[0];
    int avg,sum=0;
    for (int i = 0; i < 5; i++)
    {
        if (arr[i]>max)
    {
        max=arr[i];
    }
    else if (arr[i]<min)
    {
        min=arr[i];
    }
    else 
    {
        sum=sum+arr[i];
        avg=sum/5;
    }
    }
    printf("the max is %d\n",max);
    printf("the min is %d\n",min);
    printf("the avg is %d",avg);
    
    
    

return 0;
}