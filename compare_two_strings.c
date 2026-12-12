#include<stdio.h>
#include<string.h>
void main()  //comparing with 3 ways
{
    char a[100];
    char b[100];
    int i=0;
    printf("enter string\n");
    fgets(a,100,stdin);
    printf("enter 2nd string\n");
    fgets(b,100,stdin);

    //using library function strcmp
    int c=strcmp(a,b);
    if(c==0)
    printf("equal (using strcmp)\n");
    else
    printf("not equal (using strcmp)\n");

    //using library function stricmp
    int c1=stricmp(a,b);
    if(c1==0)
    printf("equal (using stricmp)\n");
    else
    printf("not equal (using stricmp)\n");


    while((a[i]!='\0' && a[i]!='\n')|| (b[i]!='\0' && b[i]!='\n'))
    {
        if((unsigned char)a[i]-(unsigned char)b[i]==0)
        {
          i++;
        }
        else
        {
            printf("not equal (without library func.)\n");
            return 0; //stops the prog. immediately so statement outside while doesn't print
             //break exists loop but return ends main()
         }
    }
          printf("equal (without library func.)\n");
          return 0;
}