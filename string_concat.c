#include<stdio.h>
#include<string.h>
int main()  
{
    char a[100]; 
    char b[90];
    int i=0;
    printf("enter string\n"); //eg. hello dear
    fgets(a,50,stdin); // it reads it as: hello dear\n
    a[strcspn(a,"\n")]='\0'; //converts it to: hello dear

    printf("enter 2nd string\n");// eg. boy
    fgets(b,100,stdin); //it reads it as: boy\n
    b[strcspn(b,"\n")]='\0';// converts it to: boy

    /*if we don't use strcspn, the \n, at the end of "hello dear\n" forces "boy"
     onto the next line in o/p window. Therefore use strcspn after each fgets()
     to replace \n with \0.*/

    //using library funtion
    printf("string concatenation using library function\n");
    strcat(a," "); //to add space between hello dear & boy
    strcat(a,b);
    printf("%s",a);
    return 0;
}