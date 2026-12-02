#include <stdio.h>

int main()
{
    int time, time_h, time_m, time_s;
    printf("Enter time in seconds: ");
    scanf("%d", &time);
    time_h = time / 3600;
    time_m = time % 3600;
    time_s = time % 60;
    printf("The time is %d:%d:%d", time_h, time_m, time_s);
    return 0;
}