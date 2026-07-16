#include <stdio.h>
int main()
{

    //세련되게 입력받기
    //1234.5678에서 정수 부분과 소수 부분을 분리하세요 
    int front=0, end=0;
    printf(" insert numberand prime number: ");
    scanf("%d.%d", &front, &end);
    printf("number: %d, prime: %d\n", front, end);

    //실습 
    // 생년월일을 입력받아 출력하고 싶습니다.
    // 입력의 경의 1994-01-10와 같이 입력되며 
    // 출력은 1994년 01월 10일과 같이 출력되게함

    int year=0, month=0, day=0;
    // 한 파일에서는 똑같은 변수 이름 2개 불가능
    printf(" insert birthday: ");
    scanf("04d-%02d-%02d", &year, &month, &day);
    printf("%dyear %2dmonth %2dday\n", year, month, day);


}