#include<stdio.h>
typedef struct complex_num
{
    int real;
    int img;
}com;

int main()
{
 com c1,*p1;
 p1=&c1;
 printf(" enter real and imaginary part of complex number:\n");
 scanf("%d %d", &c1.real, &c1.img);
 printf("Accessing values of c1 using pointer\n");
 printf("Real part= %d\n", p1->real);
 printf("Imaginary part= %d", p1->img);
 return 0;
}