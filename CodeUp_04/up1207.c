#include <stdio.h>
int main()
{
    int a, b, c, d, sum;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    sum = a + b + c + d;

    if(sum == 0)
    {
        printf("mo");
    }
    else if(sum == 1)
    {
        printf("do");
    }
    else if(sum == 2)
    {
        printf("gea");
    }
    else if(sum == 3)
    {
        printf("geol");
    }
    else
    {
        printf("yut");
    }

}