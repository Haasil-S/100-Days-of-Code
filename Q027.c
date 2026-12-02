#include <stdio.h>

int main()
{
    int n, sum=0;
    printf("Enter n: ");
    scanf("%d", &n);

    for(int i=0; i<n; i++){
        sum = sum + 2*i + 1;
    }

    printf("The sum is %d", sum);
    return 0;
}