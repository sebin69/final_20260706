#include <stdio.h>
int main()
{
/*

반복문 (Forever -> For)
for(초기화; 조건식; 증감식)
{
실행할 놈들 싹다 넣어
근데 break 만나면 탈출
continue 만나면 증감식 점프
        
}
*/
//-------------------------------------------------
int sum =0;
for (int i=0; 1<4; i++){
    sum = sum +1;
    
}

printf("Sum : %d\n", sum);
//디버깅표: 나오는 순서대로 그림
// sum / i / i<4 / sum=sum+i / i++

sum =0;
for (int i=3; i>=0 ; i--){
    sum = sum+i; // sum += i;
    printf("%d", sum);
}   printf("\nSum : %d\n", sum);

// sum   / i   /  i>=0  /  sum= sum+i /  sum 출력 /  i--
// -----------------------------------------------------------

// 실습: 해당문제의 결과와 디버깅 표를 작성하세요

sum =0;
for(int i=0; i <=5; i=i+2){
    sum = sum + i;
    printf("%d", sum);
    

}   printf("\n");
printf("Avg : %.2lf\n", sum/3.0);
//    sum    / i    /   i<=5   / sum= sum+i       / 출력      /   i= i+2
//      0        0         T        0=0+0             0            0 -> 2
//    0         2         T         2=0+2            2             2 ->4
//     2       4         T          6=2+4            6             4 -> 6
//    6       6          F
// 0 2 6(출력) 그리고 Avg: 2.00 
// -------------------------------------------------------------------------------

int start =5, end =8;
for (int i=start ; i <end ; i++){
    printf("%d", i);
}   printf("\n");
// start   /   end   /   i       /  i < end(8)    /i출력   / i++  
//  5          8           5          T              5      5-> 6
//  5          8          6           T             6        6-> 7
//  5          8          7           T              7       7-> 8
//  5          8          8           F
// 5 6 7 
// ----------------------------------------------------------------------------
start = 5, end  = 12;
for (int i=start; i< end-i; i++){
    printf("%d", i);
}   printf("\n");
// start  /  end  /   i    /   i<end-i /       i출력     /   i++ 
// 5         12      5          T              5             5-> 6
// 5         12       6        F
// 5 (출력)


// ---------------------------------------------------------------------------------------
// continue: -> 만나는 순간, 증감식으로 점프 
// 디버깅 표 continue ------------------- 1-> 2
start = 3, end = 8;
for (int i=start; i< end; i++){
    if(i%2==0) continue;
    printf("%d", i);
}   printf("\n");
// start /   end/  i   /  i< end   / 1%2 ==0 / 출력i /   i++
//   3      8      3       T          F          3       3-> 4
//  3      8       4       T          T(conti.출려되서 증감식으로 점프)   i++; 4 -> 5
//   3      8     5        T           F         5          5-> 6
//   3      8     6        T          T                     6-> 7
//   3      8     7        T          F                     7->8
//   3     8      8       F 


start = 3, end = 10;
int cnt = 0;
for (int i =start; i<end - cnt; i++){
    if(i%2==0) continue;
    cnt++;
    printf("%d", i);
} 
printf("\n Cnt: %d\n", cnt);
// start / end  / cnt   / i    / i< end-cnt / i%2==0/ cnt++/  출력 / i++ 
//  3      10        0     3       T          F        1        3     3 -> 4
// 3       10      1      4       T            T                       4 -> 5
//   3     10      1       5       T           F       2       5      5-> 6
//   3      10     2       6       T           T                      6-> 7
//   3      10     2      7        T           F       3       7      7->8
//    3     10     3      8        F
// 3 5 7 cnt: 3


// -----------------------------------------------------------------------------------
start = 4, end = 8; cnt = 0;
sum = 0;
for (int i =start; i<end - cnt; i++){
    if(i%2==0) continue;
    cnt++; sum= sum + i;
} 
printf("%d %d \n", sum, cnt);
// start /  end / cnt / sum  /  i   /  i< end-cnt  / i%2==0/  cnt++/ sum= sum +i /  i++
//  4        8     0     0      4          T          T                            4 ->5
//  4       8      0     0      5         T           F         1       5            5->6 
//   4      8      1     5      6         T           T                             6-> 7
//   4      8      1     5      7         F
// 5 1 
// --------------------------------------------------------------------------------------------------


//break; -> 얘 만나는 순간 가장 가까운 반복문 1개 와장창

start = 1, end = 10;
for (int i =start; i<end - cnt; i++){
    if(i%2==0) continue;
    if(i%7==0) break;
    printf("%d", i+1);
}   printf("\n");
// start/   end /  i   / i< end-cnt /   i%2==0 /    i%7==0/    i+1   / i++
//    1     10     1       T             F          F           2      1 ->2
//   1      10     2       T             T                           2-> 3
//   1      10     5       T             F          F           4     3->4
//   1     10      
// 2 4 6       


printf("----------------------\n");
// 반복문을 잘 작성하는 방법>
// 조건식을 어케 쓸까 ?? -> 시작과 끝 정해야 함 
// 예시 1-9754까지 출력 : 1시작 9754 스탭: +1
// 반드시 앵간하면 i는 0으로 시작 
// i=0 -> i< 9754  i++   i +1
for(int i=0; i<9754; i++){
    printf("%d", i+1);
}   printf("\n");

// 1부터 999까지 2의 배수만 출력하라 
// i= 0,  +1...999까지 -> <1000:실행횟수 1000번 
// i =0    +2 
// 2 4 6 8 ...998
for (int i=0; i<998; i=i+2);{ // i+=2;
    printf("%d", i+2);
}

// 1부터 9999까지 홀수만 출력 
// i =0 
// i=1 
for (int i=1; i<1000; i=i+2);{
    printf("%d", i);
}

// i=0 
for (int i=0; i<10000 ; i=i+2){
    // 0 2 4 6 8 10 ...... 9998 
    printf("%d", i+1);
}

//1부터 10만까지 숫자를 출력하되 6의 배수가 나오면 건너뛰고, 3의 배수는 출력하세요 
for (int i=0; i<100000; i=i+1){
    if (i%6==0) continue;

    if (i%3==0) printf("%d", i);
}
for(int i=0; i<100000; i=i+3){
    // 0 3 6 9 12 15 18
    cnt2++;
    if (i%6==0) continue;
    printf("%d", i);
}
printf("\nCnt1 : %d, Cnt2: %d\n", cnt1, cnt2);
// Cnt1: 10000 Cnt2: 33334 

// 처음부터 최적화 신경 XX
// 무한반복 -> 조건식이 항상 true 
for (; 1 ;){
    printf("재미있는 c언어 좋아");
}

//교훈 무한반복은 항상 나갈수 있는 break를 고려 
// 터미널 Ctrl + C : 종료 







}