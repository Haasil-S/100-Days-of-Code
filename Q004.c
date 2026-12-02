#include <stdio.h>

int main() 
{
    int num, area, circumference;
    printf("Enter the radius: ");
    scanf("%d", &num);
    area = 3.14 * num * num;
    cirumference = 2 * 3.14 * num;
    printf("The area of the circle is %d\n", area);
    printf("The circumference of the circle is %d\n", circumference);
    return 0;
}
