#include<stdio.h>
struct vector
{
    int x;
    int y;
}V1, V2;

struct vector sum(struct vector a, struct vector b);

int main()
{
   /* V1= {5,10};
    V2= {2,3};
    this is wrong way because we cannot re assign struct variables after they have already been declared*/
    V1.x= 5;
    V1.y=10;
    V2.x=2;
    V2.y=3;

    struct vector ans= sum(V1, V2);
    printf("Sum: (%d %d)\n", ans.x, ans.y);
    printf("sum of x: %d\n", ans.x);
    printf("sum of y: %d", ans.y);

    return 0;
}

struct vector sum(struct vector a, struct vector b)
{
    struct vector result={0,0};
    result.x= a.x + b.x;
    result.y= a.y + b.y;
    return result;
}