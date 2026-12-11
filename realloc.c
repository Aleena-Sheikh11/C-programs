#include<stdio.h>
#include<stdlib.h>
void main()
{
    int n,i,j,m;
    printf("enter array size");
    scanf("%d", &n);
    int *p= (int*)malloc(n*sizeof(int));
    printf("enterarray elements: ");
    for(i=0;i<n;i++)
    {
        scanf("%d", p+i);
    }
    printf("enter the expansion size you want: ");
    scanf("%d",&m);
    int *temp=p; //always use temporary pointer with realloc
    temp=(int*)realloc(p,(n+m)*sizeof(int)); //same as p=(int*)realloc(p,(n+m)*sizeof(int));
    if(temp!=NULL)//checking whether realloc even has any memory to expand my array or not
    {
        p=temp;//updating my main address after safety check so we can use it further in prog.
    }
    else{
        printf("new memory cannot be allocated\n");
        //emergency cleanup if my prog. has to quit early
        free(p);//deleting the original array created by malloc when realloc fails in order to free up the space in RAM 
        return 0;
    }
    for(j=n;j<n+m;j++)
    {
        scanf("%d", p+j);
    }
    printf("\nprint final array");
    for(i=0;i<n+m;i++)
    {
        printf("%d\t", *(p+i));
    }
    free(p);//normal cleanup when the program finishes its job

}