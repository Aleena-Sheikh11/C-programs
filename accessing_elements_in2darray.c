#include<stdio.h>
void main()
{
int M[3][3],i,j;
for(i=0;i<3;i++)//input elements
{
 for(j=0;j<3;j++)
 {
    scanf("%d",&M[i][j]);
 }
printf("\n");
}

int *p=&M[0][0];//properly points to the first integer

//prints elements using the pointer
for(i=0;i<3;i++)
{
 for(j=0;j<3;j++)
 {
    printf("%d",*(p+i*3+j));
 }
 printf("\n");//moves to new line after printing each row
}
}

























