#include<stdio.h>
void main()
{
    int n,key;
    printf("enter the size of array");
    scanf("%d",&n);
    printf("enter array");
    int A[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d", &A[i]);
    }
    printf("enter key to be searched");
    scanf("%d",&key);
    int l=0,u=n-1;
    int m;
    while(l<=u)
    {
        m=(l+u)/2;
        if(key==A[m])
        {
            printf("key found at %d position",m+1);
            break;
        }
        else{
            if(key<A[m])
            u=m-1;
            else
            l=m+1;
        }
        
    }
    
        
    
    
    }
    
