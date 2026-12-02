#include <stdio.h>

int main()
{
    int n, rev=0;
    printf("Enter the number: ");
    scanf("%d", &n);
    int m=n;
    
    while(n!=0){
        rev = rev*10 + n%10;
        n/=10;
    }

    if(rev==m)
        printf("The number is a palindrome.");
    else
        printf("The number is not a palindrome.");
    
    return 0;
}