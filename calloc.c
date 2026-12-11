#include<stdio.h>
#include<stdlib.h>
void main()
{
    int n,i,j;
    printf("enter size of array");
    scanf("%d", &n);
    int *p= (int*)calloc(n,sizeof(int));
    printf("enter array elements");
    for(i=0;i<n;i++)
    {
        p=p+i;
        scanf("%d", *p);
    }
     p=p+3;
     for(j=0;j<n;j++)
     {
        printf("%d ", *(p+j));
     }
}