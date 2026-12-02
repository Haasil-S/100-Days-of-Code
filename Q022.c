#include <stdio.h>

int main()
{
    int cp, sp;
    float percent;
    printf("Enter cost price: ");
    scanf("%d", &cp);
    printf("Enter selling price: ");
    scanf("%d", &sp);
    if (sp>cp){
        percent = ((sp-cp)*100)/cp;
        printf("Profit %.2f%%", percent);
    }
    else if (cp>sp){
        percent = ((cp-sp)*100)/cp;
        printf("Loss %.2f%%", percent);
    }
    else{
        printf("No profit or loss.");
    }
    return 0;
}