#include <stdio.h>

int main() 
{
    int tempc, tempf;
    printf("Enter temperature in Celsius: ");
    scanf("%d", &tempc);
    tempf = tempc*9/5 + 32;
    printf("The temperature in Fahrenheit is %d.", tempf);
    return 0;
}
