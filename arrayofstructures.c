#include<stdio.h>
typedef struct address
{
    int house_no;
    int block;
    char city[50];
    char state[50];
} AD;

void printaddress(AD n);

int main()
{
    AD addressarray[5];
    int i=0;
    printf("enter the house details of 5 people\n");
    for(i=0; i<5; i++)
    {
        printf("enter info of %d person\n", i+1);

        printf("House number: ");
        scanf("%d", &addressarray[i].house_no);

        printf("Block number: ");
        scanf("%d", &addressarray[i].block);

        printf("City: ");
        scanf("%s", &addressarray[i].city);

        printf("State: ");
        scanf("%s", &addressarray[i].state);
        printf("\n");

        printaddress(addressarray[i]);
    }
    return 0;
}

void printaddress(AD n)
{
  printf("The address is: House number: %d Block number: %d City: %s State: %s\n", n.house_no, n.block, n.city, n.state);
}