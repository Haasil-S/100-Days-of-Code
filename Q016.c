#include <stdio.h>

int main()
{
    int a1, a2, a3;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a1, &a2, &a3);
    
    if(a1>a3){
        if(a1>a2){
            printf("%d is the largest.", a1);
        }
        else{
            printf("%d is the largest.", a2);
        }
    }
    else{
        if(a3>a2){
            printf("%d is the largest.", a3);
        }
        else{
            printf("%d is the largest.", a2);
        }
    }

    return 0;
}