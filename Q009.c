#include <stdio.h>

int main() {
    float principal, rate, time, simple_i;
    printf("Enter principal: ");
    scanf(" %f", &principal);
    printf("Enter rate: ");
    scanf(" %f", &rate);
    printf("Enter time: ");
    scanf(" %f", &time);
    simple_i = principal * rate * time / 100;
    printf("The simple interest is %f", simple_i);
    return 0;
}