# include <stdio.h>
int main(void)
{
    // ctrl + B하면 왼쪽 창 넣을 수 있음 
    // 작업 잘 하려면 마우스 최대한 사용하지 말고 단축키를 많이 활용하는 것이 좋음
    // -----------------------------------------------------------------
    // <정수형>: 소수가 없는 형태의 음수 양수 
    // char, short, int, long -> int만 쓰기(integer)
    // <실수형>: 소수가 있는 형태의 음수 양수
    // float, double, long double -> double만 쓰기(float의 두배라는 의미) 
    // <문자형>: 문자 딱 한개 
    // char -> 1 글자, 반드시 '' 묶어야 함 
    //<문자열>: 1개 이상의 문자들 
    // char 배열 -> 나중에 
    //-----------------------------------------------------------------
    // 변수 어떻게 만드는 법
    // 자료형 변수명 = 초기화값; -> 넣을거 없으면 0 넣으세요 
    // 자료형 변수명;  -> 추천 안함
    //-----------------------------------------------------------------
    int fdgf = 39499499; 
    printf(" int : %d\n", fdgf ); 
    double ngfx = 3.1415926847;
    float ngfx2 = 3.1415926847; 
    printf(" double : %.8lf\n", ngfx );
    printf(" float : %.8f\n", ngfx2 );
    // 컴터는 바보라 소수 정확히 저장못함
    char jhghj = 'A';
    //char jhghj2 = "B"; // 오류남, 반드시 '' 묶어야 함
    printf(" char : %c\n", jhghj );
    printf(" char : %c\n", jhghj+1 );
    printf(" char : %c\n", jhghj +2);
    printf(" char : %c\n", jhghj -1);
    // j k l m n o p//

    // 문자열 -> 배열 
    char str[123] = "I am a";
    printf(" string : %s\n", str );
    
    // 형식지정자 
    // %d int    %f float    %lf double    %c char    %s string





    return 0;
}