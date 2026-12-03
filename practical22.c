//time conversion and digital clock
#include<stdio.h>
int main(){
    int seconds,hours,minutes,remaning;

    scanf("%d",&seconds);

    hours = seconds/3600;
    remaining = seconds%3600;
    minutes = remaning/60;
    remaining = remaining % 60;

    printf("Time: %02d:%02d:%02d",
           hours, minutes, remaining);

    return 0;
}
