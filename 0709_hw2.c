#include <stdio.h>
int main()
{
    int amount, grade, coupon;
    double discountRate = 0;

    scanf("%d %d %d", &amount, &grade, &coupon);

    if(grade == 2)
    {
        discountRate = 0.20;
    }
    else if(grade == 1)
    {
        discountRate = 0.10;
    }

    if(amount >= 15000 && coupon == 1)
    {
        discountRate += 0.10;
    }

    int discount = (int)(amount * discountRate);

    int shipping;
    if(amount >= 15000)
    {
        shipping = 0;
    }
    else
    {
        shipping = 2500;
    }

    int total = amount - discount + shipping;

    printf("%d", total);

    return 0;
}