#include <stdio.h>
int main()
{
    int year, month, day;
    scanf("%d.%d.%d", &year, &month, &day);
    printf("%.2d-%.2d-%.4d", day, month, year);
}