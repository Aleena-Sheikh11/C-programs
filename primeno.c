#include<stdio.h>
int isPrime(int n);


void main()
{
    int n;
    printf("enter the number:");
    scanf("%d", &n);
    int a= isPrime(n);
    if(a==1)
    printf("number is prime\n");
    else
    printf("number is not prime\n");
    int count=0;
    for(int j=1; j<=n; j++)
   {
    int c1=0;
    for(int k=2; k<j; k++)
    {
        if(j%k==0)
        c1++;
    }
    if(c1==0)
    {
    printf("%d is a prime number\n",j);
    count++;
   } 
}
   printf("total number of prime numbers between 1 and n is:%d", count);
}

int isPrime(int n)
{
    int c=0;
    for(int i=2; i<n; i++)
    {
        if(n%i==0)
        c++;
    }
    if(c==0)
    return 1;
    else
    return 0;
}