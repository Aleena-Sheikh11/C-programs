#include<stdio.h>
void main()
{
    int n, a=0, b=1;
    printf("enter");
    scanf("%d",&n);
    if(n==1)
    printf("%d",a);
    else if(n==2)
    printf("%d %d",a,b);
    else{
        int s=0;
        for(int i=1; i<=n; i++)
        {
            printf("%d",a);
          s=a+b;

          a=b;
          b=s;
        }
    }
}