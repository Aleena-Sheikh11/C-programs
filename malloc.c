#include<stdio.h>
#include<stdlib.h>
void main()
{
    int n,i,j;
    printf("enter size of array");
    scanf("%d", &n);
    int *ptr= (int*)malloc(n*sizeof(int));
    printf("\nenter elements");
    for(i=0;i<n;i++)
    {
        scanf("%d", ptr+i);
    }
    for(j=0;j<n;j++)
    {
        printf("%d ", *(ptr+j));
    }
}