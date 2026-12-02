#include <stdio.h>
#include<math.h>

int main()
{
    int i, n=0, armstrong=0;
    printf("Enter the number: ");
    scanf("%d", &i);
    
    int x=i,rem;
    while(i!=0){
        n++;
        i/=10;
    }

    int y=x;
    while(x!=0){
        rem = x % 10;
        armstrong = armstrong + pow(rem,n);
        x/=10;
    }

    if(y==armstrong)
        printf("Armstrong");
    else
        printf("Not Armstrong");
    
    return 0;
}