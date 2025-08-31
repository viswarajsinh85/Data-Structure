#include<stdio.h>
int fact(int n)
{
    if (n==0 || n==1)
    {
        return 1;
    }
    else
    {
        return (n*fact(n-1));
    }
    
    
}
int main()
{
     int x,c;
     printf("enter the  value:");
     scanf("%d",&x);
     c=fact(x);
     printf("the factorial of %d is %d",x,c);
return 0;
}