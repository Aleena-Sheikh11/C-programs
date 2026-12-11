#include<stdio.h>
void main()
{
    int m,n,x,y;
    printf("enter the size of two arrays");
    scanf("%d %d", &m, &n);
    printf("enter first array");
    int A[m];
     for(x=0; x<m; x++)
     {
        scanf("%d", &A[x]);
     }
     printf("enter second array");
     int B[n];
     for(y=0; y<n; y++)
     {
        scanf("%d", &B[y]);
     }
    
    int C[m+n],i=0,j=0,h=0;
    while(i<m && j<n)
     {
       if(A[i]<=B[j])
        {
            C[h]=A[i];
            i++;
            h++;
        }
        else
        {
            C[h]=B[j];
            j++;
            h++;
        }
    } 
  if(j==n)
  {
    while(i<m)
    {
        C[h]=A[i];
        i++;
        h++;
    }
  } 
  else if(i==m)
  {
    while(j<n)
    {
        C[h]=B[j];
        j++;
        h++;
    }
  }
  printf("merged array is: ");
  for(int x=0; x<m+n; x++)
  {
  printf("%d ", C[x]);
}

}