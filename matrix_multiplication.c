#include<stdio.h>
void main()
{
    int i,j,n,m,r,c,k;
    printf("enter row and column size of first matrix: ");
    scanf("%d %d", &m, &n);
    printf("enter first matrix elements");
    int a[m][n];
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d", &a[i][j]);
        }
        printf("\n");
    }
    printf("enter row and column size of second matrix: ");
    scanf("%d %d", &r, &c);
    printf("enter second matrix elements");
    int b[r][c];
    for(i=0;i<r;i++)
    {
      for(j=0;j<c;j++)
      {
        scanf("%d", &b[i][j]);
      }
    }
    if(n==r)
    {
        
        int C[m][c];
         for(i=0;i<m;i++)
         {
           for(j=0;j<c;j++)
           {
            C[i][j]=0;
            for(k=0;k<n;k++)
            {
                C[i][j]= C[i][j]+(a[i][k]*b[k][j]);
            }
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }

        
    }
    else{
        printf("invalid for multiplication");
    }
}