#include<stdio.h>
void printPattern1(int n);

void main()
{
    int r;
    printf("enter the no. of rows:");
    scanf("%d",&r);
    printPattern1(r);
}

void printPattern1(int n)
{
    for(int i=1; i<=n; i++)
    {
     for(int j=1; j<=i; j++)
     {
        printf("* ");
     }
     printf("\n");
    }
}