#include <stdio.h>
int main()
{
    //scanf: scan + format: 어떠한 형식으로 입력박기
    // 사용방법
    // ㄴㅊ물 ("%? %?...", &변수, &변수, ...);
    // "" 안에 %?를 제외한 것들은, 구분 인자 
    // 변수 앞에 꼭 & 붙여야 함, 안 붙이면 폭발함 
    //------------------------------------------------------------------
    // 개발자는 항상 사용자를 위해 UI/UX를 신경 써야함 
    //------------------------------------------------------------------
    int x = 0;
    printf(" insert number: "); //UI 
    scanf("%d", &x); // 배송좀요
    printf("input x: %d\n", x);
    printf(" -----------\n ");
    // 숫자 두개를 입력박기 
    int y=0, z=0;
    printf(" insert one numbers: ");
    scanf("%d ", &z);
    printf(" insert two numbers: ");
    printf("two number: %d %d\n", y, z);
    // 숫자 두개를 "한번에 입력받기"
    printf(" insert two numbers with space: ");
    scanf("%d %d", &y, &z);
    printf("two number: %d %d\n", y, z);
    printf(" -----------\n ");
    // 전화번호 입력받기 010-2584-8343
    int front=0, mid=0, back=0;
    printf(" insert phone number: ");
    scanf("%d-%d-%d", &front, &mid, &back);
    printf("%d-%d-%d\n", front, mid, back);

    return 0;
}