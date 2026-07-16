// 실습 if/ if else 과제 1
// - **숫자 하나를 입력받아 그 숫자가 0보다 클 경우 양수 라고 출력하세요**
// **숫자 하나를 입력받아 그 숫자가 0보다 작을 경우 음수 라고 출력하세요**
//**숫자 하나를 입력받아 그 숫자가 0일 경우 0으로 출력하세요**
// **두 수를 입력받아 첫 수가 클경우 "첫 수가 크군요". 그렇지 않을 경우 "첫 수가 크지 않군요."를 출력하세요**

#include <stdio.h>
int main()
{
    int a;
    scanf("%d", &a);

    if (a>0)
    {
        printf("postive");
    }
    if(a==0)
    {
        printf("0");
    }


    int c, b;
    scanf("%d %d", &c, &b);

    if(c > b)
    {
        printf("first number is big");
    }
        else
    {
        printf("first number is not big");
    }
        
}