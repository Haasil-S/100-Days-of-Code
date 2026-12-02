#include <stdio.h>

int main()
{
    int n1, n2, hcf;
    printf("Enter the numbers in asc order: ");
    scanf("%d %d", &n1, &n2);

    if(n1==0){
        printf("%d", n2);
        return 0;
    }

    for(int x=1; x<=n1; x++){
        if((n1%x)==0 && (n2%x)==0)
            hcf = x;   
    }

    printf("%d", hcf);

    return 0;
}