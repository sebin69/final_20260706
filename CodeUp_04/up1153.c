#include <stdio.h>
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);

    if (a>b)
    {
        printf(">");
    }
    else if(b>a) // else로 할경우 if조건이 안맞으면 = 출력됨
    {
        printf("<");

    }
    else
    {
        printf("=");

    }
    }