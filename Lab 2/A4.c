#include <stdio.h>
void fact(int n);
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    fact(n);
}
void  fact(int n){
    int i;
    for(i=1;i<=n;i++){
            if(n%i==0){
                printf("%d ", i);
            }
    }
}