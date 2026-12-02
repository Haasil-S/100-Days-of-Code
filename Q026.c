#include <stdio.h>

int main() {
    int n, m=1;
    printf("Enter: ");
    scanf("%d", &n);

    while(m<=n){
        printf("%d ", m);
        m++;
    }

    return 0;
}