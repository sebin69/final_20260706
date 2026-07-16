#include <stdio.h>
int main()
{
    short shortVar = 100;
    int intVar = 10000;
    float floatVar = 3.14f;
    double doubleVar = 3.1415926535;
    char charVar = 'A';
    char stringVar[10] = "Hello";
    printf("Short: %d\n", shortVar);
    printf("Int: %d\n", intVar);
    printf("Float: %.2f\n", floatVar);
    printf("Double: %.10lf\n", doubleVar);
    printf("Char: %c\n", charVar);
    printf("String: %s\n", stringVar);
 
}