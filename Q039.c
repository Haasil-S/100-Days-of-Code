#include <stdio.h>

int main()
{
    int n, rem, product=1;
    printf("Enter the number: ");
    scanf("%d", &n);

    while(n!=0){
        rem = n%10;
        if(rem==1 || rem==3 || rem==5 || rem==7 || rem==9)
            product = product * rem;
        n/=10;
    }

    printf("%d", product);
    return 0;
}