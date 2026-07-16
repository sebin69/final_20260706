#include <stdio.h>
int main() 
{

short shortVar;
int intVar;
float floatVar;
double doubleVar;
char charVar;
char stringVar[100];


scanf("%hd", &shortVar); 
scanf("%d", &intVar);
scanf("%f", &floatVar);
scanf("%lf", &doubleVar);
scanf(" %c", &charVar);
scanf("%s", stringVar);


printf("Short: %hd\n", shortVar);
printf("Int: %d\n", intVar);
printf("Float: %.2f\n", floatVar);
printf("Double: %.10lf\n", doubleVar);
printf("Char: %c\n", charVar);
printf("String: %s\n", stringVar);
return 0;

}