#include <stdio.h>
#include <string.h> //각종 문자열 함수 
woid E(){
    printf("-------------------\n");
}
woid EN(){
    printf("\n");
}
int main()
{
    char str[100]= "Hello Worl\0 programming";
    // 널문자를 직접 삽입해서, 조작
    str[10] ='\0';
    printf("%s\n", str); //%s는 \0(널문자) 나오기전까지 모두 출력
    for(int i=0; i<100; i++)
    {
        if(str[i]=='\0')
        {
            printf("End\n");
            printf("%c %d\n", str[i+3], str[i+2]);
            break;
        }
        else
        {
            printf("%c", str[i]);
        }
    }

    //---------------------------------------------------------------
    char str2[100] = "AaBbCcDdEeFf";
    //대문자는 출력, 소문자는 * 출력 
    for(int i=0; i<100; i++)
    {
        if(str2[i]=='\0')
        {
            printf("\n");
            break;
        }
        //-----------------------------
        // 널문자 아니면 여기 실행 
        // -> 대?(65~90)? 소?
        if(str2[i]>=65 && str2[i]<=90)
        {
            printf("%c", str2[i]);
    
        } 
        else
        {
            printf("*");
        }
    }

    //---------------------------------------------
    char str3[1000] ="Hello World";
    scanf("%s", str3); //쓰지마!
    for(int i=0; str3[i]!= '\0'; i++)
    {
         if(str3[i]>=65 && str3[i]<=90)
        {
            printf("%c", str3[i]);
    
        } 
        else
        {
            printf("*"); // 마스킹(Masking) (개인정보 보호)
        }
    }
    //-----------------------------------------------------
    char resi[15] = "051029-1234567"
    // 를~ 원본은 그대로 두구, 05**29-1******가 나오게끔 출력하세요 
    for(int i=0; resi[i] != '\0'; i++){
        if((i>=2 && i<=3) || i>=8)
        {
            printf("*");
        }
        else
        {
            printf("%c", resi[i]);
        }
        EN();
    }
    E();
    // ---------------------------------------------------
    // 거꾸로+ 복사
    char str4[100] ="111112222233333444445555566666777778888899999";
    // 1. 길이 알아내야함 -> 카운팅
    int str4Count =0;
    for(int i=0; str4[i]!='\0'; i++){
        str4Count++;
    }
    // 2. 그 길이부터 0번째까지 출력 
    for(int i=str4Count-1; i>=0; i--){
        printf("%c",str4[i]);

    } EN(); E();
    //3. 를 이제 딸깍으로 구해봅시다.
    // strlen(문자열열) -> 길이 구해줌 
    // 원리: \0 나오기 전까지 개수 
    for(int i=strlen(str4)-1; i>=0; i--){
        printf("%c", str4[i]);
    } En(); E();
    //---------------------------------------------
    // 길이
    // 문자령을 하나 입력받습니다. 그게 딱 10글자면 종료, 아니면 다시 무한 반복 
    // 1. 반복문으로 길이 구해서 수동 계산
    // 2. strlen 
    char str5[1000] ={0};
    for(;1;){
        printf("Input :");
        scanf("%s", str5);
        int str5Length=0;
        for(int i=0; str5[i] != '\0'; i++){
            str5Length++;

        } // 길이 구함
        if (str5Length==10) break;
    }
    E();
    for(;1;){
        printf("Input :");
        scanf("%s", str5);
        if(strlen(str5)==10) break;
    }


    //합치기
    // char str1[100], char str2[1000]
    // "AAAAA", "BBBBB" -> "AAAAABBBBB"
    // 아이디어
    // 두대의 길이 다 구해야 함 (strlen)
    // str1 뒷부분 <- str2 앞부붐
    // str1[???+i] <- str2[i]
    char str5[100]= "AAAAA";
    char str6[100] = "BBBBB";
    for(int i=0; i<strlen(str6); i++){
        str5[str5Size5+i] = str6[i];
    }
    str5[strlen(str5)] ='\0';
    printf("Str5 : %s\n", str5);
    // AAAAABBBBB
    char str7[100]= "CCCCC";
    strcat(str5, str7);
    printf("Str5 : %s\n", str5);

    //비교
    // 특정 문자령에 입력받은 문자열을 계속 누적하되, Enter 까지도 누적 
    // END이 입력이 될 경우, 종료하는 코드 
    char text[1000]
    char temp[100];
    for(;1;){
        printf("Input String :");
        scanf("%s", temp);
        //비교 - END
        // 방법 temp[0]== E 그리고 tmep[1]==N 그리고 temp[2]==D이면, 종료 아니면 strcat
        strcat(text, temp);
        strcat(text, ??): // 엔터조사 
    }
    printf("<<<TEXT>>>\n%s\n");
    
    //복사 
    //테스트ㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡㅡ






    }
