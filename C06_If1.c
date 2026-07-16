#include <stdio.h>
int main()
{
    //if(조건식){맞을때}아니면? 안넣아도 됨.
    // if(조건식){맞을때}else{틀릴떄}
    // 조건식: true/false: 0아닌놈/0 
    // >= <= > < ++ != != && ||
    // ------------------------------
    // 여러분 통장잔액 ㅣㅇㅂ력
    //1만원 이상이면 순대국밥, 아니면 컵라면 출력
    int balance=9000;
    if(balance>=10000)
    {  //이 맞가면 ~~ 여기 실행
        printf("sundae gukbap\n");

    }
    else
    {
        printf("Cup ramen\n");
    }

    //---------------------------------------
    int korea =3;
    int japan =2;
    if(korea>japan)
    {
        printf("win\n");
    } 
    else
    {
        printf("lose\n");

    }
    //만역 한국이 득점이 더 높으면 "승리" 아니면 
    // 패배 ㅠㅠ 를 출력하세요 
    // 근데 삼항 연산자도 같이 
    korea>japan ? printf("win\n") : printf("lose\n");
    // --------------------------------------------------
    // 아래와 같은 질문을 통해 다른 결과를 풀력하세요 
    // 1. 나 사랑해?
    // Y: 고마워
    int question =0;
    printf("do you love me?");
    scanf("%d", &question);
    if (question != 0)
    {
        printf("I love you, thank you\n");

    }
    else
    {
        //사랑하지 않는다고 대답한 경우
        printf("you really donot love me?:");
        scanf("%d", &question);
        if (question != 0)
        {
            printf("me too\n");
        }
        else
        {
            printf("bye\n");
        }

        // 마라탕 (1) 마라샹궈(0)
        // 맵기(맵게, 안맵게) 각각 설정 필요
        // 주문하신 마라탕 맵게 나왔습니다
        int type= 0;
        printf("마라탕 1, 샹궈 0: ");
        scanf("%d", &type);
        if(type ==1)
        {// 여기는 마라탕
            int spicy =0;
            printf("마라탕 맵게?:");
            scanf("%d", &spicy );
            if(spicy==1)
            {
                printf("마라탕 맵게 나왔습니다\n");
            }
            else
            {
                printf("마라탕 안맵게 나왔습니다\n");
            }
        }
        else
        { //여기는 마라샹궈
            int spicy =0;
            printf("마라탕 맵게?:");
            scanf("%d", &spicy );
            if(spicy==1)
            {
                printf("마라샹궈 맵게 나왔습니다\n");
            }
            else
            {
                printf("마라샹궈 안맵게 나왔습니다\n");
            } 

        }

    }

    // 1짜장 2짬뽕 3 볶음밥 4탕수육 ?: x
    int choice=0;
    printf("what is yout choice:");
    scanf("your choice?:");
    if(choice==1);
    {
        printf("is number1\n");
    }
    else
    {
        if (choice==2);
        {
            print("number 2\n");
        }
        else{
        if (choice==3);
            printf("number3\n");

        } 

        else
        {
        if (choice==4);
            printf("number 4\n");
        }
        else{
            printf("x");
        }
        }



        //성적이 90이상이면 A 90이상이 아니라면, 80이상이면 B, 80이상이 아니라면 70이상이면 c, 아니라면 60이상이면 D, 50이상이면 E, 이것도 아니라면 F
        int score=98;
        if (score>=90)
        {
            printf("A\n");
        }
        else
        {
            if (score=<80)
                printf("B\n");

        }
        else
        { 
        if (score =<70)
             printf("C\n");


        }
        else
        {
        if (score =<60)
             printf("D\n");
        
        else{
            if score=<50
              printf("E\n");
        }


        }
        


    }

    

    
