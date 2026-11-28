#include<stdio.h>
int factorial(int n);

void main()
{
    int n;
    printf("enter the upper limit for factorial series");
    scanf("%d",&n);
    for(int i=1; i<=n; i++)
    {
        int a= factorial(i);
        printf("%d", a);
        if(i<n)
        printf(" + ");
    }
}

int factorial(int n)
{
    int f=1;
    for(int i=1; i<=n; i++)
    {
        f=f*i;
    }
    return f;
}