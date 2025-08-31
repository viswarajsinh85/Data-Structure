#include<stdio.h>
int main()
{
     int a=5,b=6;
     int *p,*q;
     int sum;
     p=&a;
     q=&b;
     sum=*p+*q;
     printf("the sum is %d",sum);

return 0;
}