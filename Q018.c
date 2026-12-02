#include <stdio.h>

int main() {
    int grade;
    printf("Enter the percentage: ");
    scanf("%d", &grade);
    
    if(grade>100|grade<0){
        printf("Invalid");
    }
    else if(grade>90){
        printf("Grade A");
    }
    else if(grade>80){
        printf("Grade B");
    }
    else if(grade>70){
        printf("Grade C");
    }
    else if(grade>60){
        printf("Grade D");
    }
    else if(grade<60){
        printf("Grade F");
    }

    return 0;
}