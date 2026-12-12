#include<stdio.h>
#include<string.h>
void main()
{
    int n,i=0,j;
    printf("enter size of string");
    scanf("%d",&n);//reads the digits and stops as soon as it sees '\n'. now this enter key is left sitting in the buffer
    getchar();//imp point: reads & consumes or throws away the leftover enter key from scanf
    char a[n];
    char b[n];
    printf("enter string: ");
    fgets(a,n,stdin);//fgets is designed to read everything up to the next enter key(reads enter key too)
    a[strcspn(a,"\n")]='\0';//replaces '\n' with '\0' i.e. null or empty value there
    while(a[i]!='\0')
    {
        b[i]=a[i];
        i++;
    }
    b[i]='\0';//it's like a stop sign. necessary to add.
    printf("copied string is: %s\n", b);

    //using strcpy library function

    strcpy(b,a);
    printf("copied string (using strcpy) is: %s",b);
}