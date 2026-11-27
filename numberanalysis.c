#include<stdio.h>
int numdigits(int n);
int sumofdigits(int n);
int reverse (int n);
int palin(int n);

void main()
{
    int n;
    printf("enter the number");
    scanf("%d", &n);
    int a= numdigits(n);
    printf("number of digits:%d\n", a);
    int b= sumofdigits(n);
    printf("sum of digits:%d\n", b);
    int c= reverse(n);
    printf("reverse of number is:%d\n", c);
    int d= palin(n);
    if(d==1)
    printf("palindrome number");
    else
    printf("not palindrome");
}

int numdigits(int n)
{
    int c=0;
    while(n>0)
    {
        n=n/10;
        c++;
    }
    return c;
}

int sumofdigits(int n)
{
    int sum=0;
    while(n>0)
    {
        sum= sum+n%10;
        n=n/10;
    }
    return sum;
}

int reverse(int n)
{
    int s=0;
    while(n>0)
    {
        int d=n%10;
        s=s*10+d;
        n=n/10;
    }
    return s;
}

int palin(int n)
{
    int t=n, x=0;
    while(t>0)
    {
        int d= t%10;
        x=x*10+d;
        t=t/10;
    }
    if(x==n)
    return 1;
    else 
    return 0;
}