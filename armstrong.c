#include<stdio.h>
#include<math.h>
int armstrong(int n);

void main()
{
    int n;
    printf("enter");
    scanf("%d",&n);
    int a= armstrong(n);
    if(a==1)
    printf("armstrong number\n");
    else
    printf("not an armstrong number\n");

    for(int i=1; i<=n; i++)
    {
        int t=i,s=0,c=0,t1=i;
        while(t>0)
        {
         t=t/10;
         c++;
        }
        while(t1>0)
        {
            s=s+pow(t1%10,c);
            t1=t1/10;
        }
        if(s==i)
        printf("%d is an armstrong number\n",i);
    }
}

int armstrong(int n)
{
    int c=0,s=0;
    int t=n,t1=n;
    while(t>0)
    {
        t=t/10;
        c++;
    }
    while(t1>0)
    {
        s=s+pow(t1%10,c);
        t1=t1/10;
    }
    if(s==n)
    return 1;
    else 
    return 0;
}