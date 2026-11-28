#include<stdio.h>
int gcd(int a, int b);

void main()
{
    int a,b;
    printf("enter the numbers:");
    scanf("%d %d",&a,&b);
    printf("greatest common divisor:%d", gcd(a,b));
}

int gcd(int a, int b)
{
    if(a==1 || b==1)
    return 1;
    if(a==b)
    return a;
    if(a>b)
    {
        return gcd(a-b,b);
    }else{
        return gcd(a,b-a);
    }
}