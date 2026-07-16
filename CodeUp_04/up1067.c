#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    if(n < 0)
    {
        if(n % 2 == 0)
        {
            printf("minus\n");
            printf("even\n");
        }
        else
        {
            printf("minus\n");
            printf("odd\n");
        }
    }
    else
    {
        if(n % 2 == 0)
        {
            printf("plus\n");
            printf("even\n");
        }
        else
        {
            printf("plus\n");
            printf("odd\n");
        }
    }

}