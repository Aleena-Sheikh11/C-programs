#include<stdio.h>
int gcd(int a, int b);
int lcm(int a, int b);

void main()
{
int x,y;
printf("enter numbers:");
scanf("%d %d",&x, &y);
printf("greatest common divisor of %d and %d is: %d\n ",x,y,gcd(x,y));
printf("least common multiple of %d and %d is: %d ",x,y,lcm(x,y));
}


int gcd(int a, int b)
{
 int g=1;
 for(int i=2; i<=a&&i<=b; i++)
 {
    if(a%i==0 && b%i==0)
    g=i;
 }
 return g;
}

int lcm(int a, int b)
{
    int l=(a*b)/gcd(a,b);
    return l;
}