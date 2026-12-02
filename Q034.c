#include <stdio.h>

int main()
{
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);

    if(n==1 || n==2 || n==3){
        printf("The number is a prime.");
    }
    else{
        int count, rem;
        for(int i=2;i<n;i++){
            rem = n % i;
            if(rem!=0)
                count++;
        }

        if(count==(n-2))
            printf("The number is prime.");
        else
            printf("The number is not prime.");
    }
    
    return 0;
}