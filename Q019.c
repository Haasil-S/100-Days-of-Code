#include <stdio.h>

int main() {
    int s1, s2, s3;
    printf("Enter the sides: ");
    scanf("%d %d %d", &s1, &s2, &s3);
    if(s1==s3 & s3==s2){
        printf("The triangle is equilateral.");
    }
    else if(s1==s2|s1==s3|s2==s3){
        printf("The triangle is isosceles.");
    }
    else{
        printf("The triangle is scalene.");
    }
    return 0;
}
