#include <stdio.h>

int main() {
    int n1, n2, ans;
    char opn;
    printf("Enter: ");
    scanf("%d %d %c", &n1, &n2, &opn);

    switch(opn){
        case '+':
            ans = n1 + n2;
            printf("%d\n", ans);
            break;
        case '-':
            ans = n1 - n2;
            printf("%d\n", ans);
            break;
        case '*':
            ans = n1 * n2;
            printf("%d\n", ans);
            break;
        case '/':
            ans = n1 / n2;
            printf("%d\n", ans);
            break;
        case '%':
            ans = n1 % n2;
            printf("%d\n", ans);
            break;
        default:
            printf("Invalid\n");
    }
    return 0;
}