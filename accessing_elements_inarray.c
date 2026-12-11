#include<stdio.h>
void main()
{
	int A[10]={10,20,30,40,50,60,70,80,90,100};
	int i;
	int *p=A;
	for(i=0;i<10;i++)
	{
		printf("%d ", A[i]);
		printf("%d\n", *p++);
	}
}
