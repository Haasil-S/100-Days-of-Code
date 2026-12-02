#include <stdio.h>

int main()
{
    int n1, n2, hcf, lcm;
    printf("Enter the numbers: ");
    scanf("%d %d", &n1, &n2);

    if(n1==0){
        hcf = n2;
    }
    else{
        for(int x=1; x<=n1; x++){
            if((n1%x)==0 && (n2%x)==0)
                hcf = x;
        }
    }

    lcm = (n1*n2)/hcf;
    printf("%d", lcm);

    return 0;
}