#include<stdio.h>
void main(){
    int year;
    printf("Enter any year to check if its leap year : ");
    scanf("%d", &year);
    if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        printf("The year %d is a leap year.", year);
    } else {
        printf("The year %d is not a leap year.", year);
    }
}