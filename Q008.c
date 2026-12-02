#include <stdio.h>

int main() 
{
    int i, n=0, sum=0;
    printf("Enter the number: ");
    scanf("%d", &i);
    while (n<=i) {
        sum = sum + n;
        n++;
    }
    printf("The sum of the first %d natural numbers is %d.", i, sum);
    return 0;
}