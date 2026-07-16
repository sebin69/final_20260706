#include <stdio.h>
int main()
{
    //---------------------------------------------------
    //조건1 && 조건2: 둘다 만족해야 true
    // 조건 1 || 조건 2 : 하나라도 만족 true
    //----------------------------------------------
    // 결제 금액이 1800원 이상이고 쿠폰이있다면 무료곃제, 아니면 일반 결제 진행
    int cost = 2000;
    int coupon =1;
    if(cost>=1800 && coupon != 0)
    {
        // 쿠폰 쓸건지 안 쓸건지 물어보기 
        int question =0;
        printf("use coupon1, not0:");
        scanf("%d", &question);
        if(question ==1);
        {
            printf("coupon\n");
        }
        else
        {
            printf("payment\n");
        }

    }
    else 
    {
        printf("payment\n");
    }

    // -----------------------------------------
    // 숫자를 하나 입력 받아서 2의 배수이면서3의 배수이면 , 6의 배수를 출력
    //2의 배수 이면서 4의 배수이면 8의 배수 출력
    // 666의 배수 또는 999의 배수라면 "death" 출력
    // 이 모든 것들에 포함되지 않앗다면 X 출력 
    int num =0;
    printf("input number:");
    scanf("%d", &num);

    if (num%2 ==0 && num%3 ==0)
    {
        printf("6 time number\n");
    }
    else if(num%2 ==0 && num%2 ==4)
    {
        printf("4 time number\n");
    }
    else if(num%666 ==0 || num%999 == 0)
    {
        printf("death\n");
    }
    else
    {
        printf("x\n");
    }
    //-----------------------------------------------------------
    // 그 숫자가 1부터 1만 사이의 숫자 이면서 1000이하 또는 9000 이상인 경우에 대해 
    // Yes 또는 No를 출력 
    num = -9999;
    //테스트 기법 -> 경계값 분석
    if((num>=1 && num<= 10000) && (num<= 1000 || num>=9000))
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");

    // (짜장 또는 짬뽕) 그리고 (콜라 또는 사이다) 먹을래 

}