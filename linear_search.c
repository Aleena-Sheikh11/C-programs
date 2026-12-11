#include<stdio.h>
void main()
{
    int j,n,key;
    printf("enter the size of array: ");
    scanf("%d",&n);
    int A[n];
    printf("\nenter array");
    for(int i=0; i<n;i++)
    {
        scanf("%d",&A[i]);
    }
    printf("\nenter the key to be searched: ");
    scanf("%d",&key);
    for(j=0;j<n;j++)
    {
        if(A[j]==key)
        {
            printf("Key found at %dst position", j+1);
            break;
        }
    }
    if(j==n)
    printf("key not present in this array");
}