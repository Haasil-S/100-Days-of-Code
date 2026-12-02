#include <stdio.h>

int main()
{
    int n, n1, product=1;
    printf("Enter n: ");
    scanf("%d", &n);
    n1 = n/2;

    for(int i=1; i<n1; i++){
        product = product * 2 * i;
    }

    printf("The product is %d", product);
    return 0;
}