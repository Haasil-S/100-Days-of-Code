#include<stdio.h>

int main()
{
    int n, i, reverse, remainder;
    printf("Enter the number: ");
    scanf("%d", &n);
    while((n != 1 || n != 0) && n>0){
        i = (n%2);
        printf("%d", i);
        n/=2;
    }
    return 0;
}