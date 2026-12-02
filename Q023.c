#include <stdio.h>

int main() {
    int days, fine;
    printf("Enter number of days: ");
    scanf("%d", &days);

    if(days<=5){
        fine = 2*days;
        printf("Fine INR %d", fine);
    }
    else if(days>5 && days<=10){
        fine = 2*5 + 4*(days-5);
        printf("Fine INR %d", fine);
    }
    else if(days>10 && days<=30){
        fine = 2*5 + 4*5 + 6*(days-10);
        printf("Fine INR %d", fine);
    }
    else if(days>30){
        printf("Membership Cancelled.");
    }
    return 0;
}