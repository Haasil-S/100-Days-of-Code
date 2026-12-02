#include <stdio.h>

int main() 
{
    char letter;
    printf("Enter the letter: ");
    scanf("%c", &letter);
    if (letter=='a'|letter=='e'|letter=='i'|letter=='o'|letter=='u'){
        printf("The letter %c is a vowel.", letter);
    }
    else {
        printf("The letter %c is a consonant.", letter);
    }
    return 0;
}