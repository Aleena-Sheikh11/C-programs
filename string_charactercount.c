#include<stdio.h>
#include<string.h>
#include<ctype.h>//required for isspace
void main()
{
    char s[100];
    printf("enter a string");
    fgets(s,100,stdin);
    int count=0, count1=0, count2=0,count3=0,count4=0,i=0,j=0,k=0,h=0,x=0;
    while(s[i]!='\0'&& s[i]!='\n')//to count characters with whitespaces but without enter key '\n'
    {
        count++;
        i++;
    }
    printf("total no. of characters=%d ", count);

     while(s[j]!='\0')//to count characters with whitespaces and enter key '\n' at the end too
    {
        count1++;
        j++;
    }
    printf("\ntotal no. of characters=%d ", count1);

     count3=strlen(s); //strlen also counts '\n' i.e. enter key if not written after strcspn
     printf("\n(using built-in strlen): total no. of characters=%d ", count3);
      
     s[strcspn(s,"\n")]='\0';//replace '\n' with '\0' right away
     while(s[k]!='\0')//to count characters with whitespaces but without enter key '\n' because of above condition
    {
        count2++;
        k++;
    }
    printf("\ntotal no. of characters=%d ", count2);
     
    //counting only letters by using isspace
     while(s[x]!='\0')
     {
        if(!isspace((unsigned char)s[x]))//counts only if the character is not WHITESPACE(space,tab or '\n')
        {
            count4++;
        }
        x++;
     }
     printf("\ntotal no. of characters (no whitespaces & using isspace)= %d ", count4);

     //counting only letters without using isspace
     while(s[x]!='\0')
     {
        if(s[x]!='\n'&& s[x]!='\t'&& s[x]!=' ')
        {
        count4++;
        }
        x++;
     }
      printf("\ntotal no. of characters (no whitespaces & without using isspace)= %d ", count4);
   
}