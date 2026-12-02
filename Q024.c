#include <stdio.h>

int main() {
    int units, bill;
    printf("Enter the no of units: ");
    scanf("%d", &units);
    
    if(units<=100){
        bill = 5*units;
        printf("Bill: INR %d", bill);
    }
    else if(units>100 && units<=200){
        bill = 5*100 + 7*(units-100);
        printf("Bill: INR %d", bill);
    }
    else if(units>200 && units<=300){
        bill = 5*100 + 7*100 + 10*(units-200);
        printf("Bill: INR %d", bill);
    }
    else if(units>300){
        bill = 5*100 + 7*100 + 10*100 + 12*(units-300);
        printf("Bill: INR %d", bill);
    }
    return 0;
}