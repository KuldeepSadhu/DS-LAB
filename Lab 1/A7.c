#include <stdio.h>
void main(){
    int y,w,d;
    printf("Enter number of days:");
    scanf("%d",&d);
    y=d/365;
    w=(d%365)/7;
    d=(d%365)%7;
    printf("%d %d %d",y,w,d);
}