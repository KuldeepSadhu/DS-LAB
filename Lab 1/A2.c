#include <stdio.h>
void main(){
    int n;
    printf("Enter any number to check odd / even :");
    scanf("%d", &n);
    if(n % 2 == 0){
        printf("The number %d is even.\n", n);
    } else {
        printf("The number %d is odd.\n", n);
    }
}