#include <stdio.h>
void reverse (int n);
void main(){
    int n;
    printf("Enter a number to reverse: ");
    scanf("%d", &n);
    reverse(n);
}
void reverse(int n){
    int i,rev=0,rem;
    for(i=1;i<=n;i++){
        rem = n % 10; 
        rev = rev * 10 + rem; 
        n = n / 10; 
    }
    printf("Reversed number is: %d\n", rev);
}