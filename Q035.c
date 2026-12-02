#include <stdio.h>

int main()
{
    int n, rem;
    printf("Enter the number: ");
    scanf("%d", &n);

    printf("Factors: ");
    for(int i=1; i<=n; i++){
        rem = n%i;
        if(rem==0)
            printf("%d  ", i);
    }

    return 0;
}