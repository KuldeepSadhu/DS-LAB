#include <stdio.h>
int power(int x, int y);
int main() {
    int x,y;
    printf("Enter base and exponent: ");
    scanf("%d %d", &x, &y);
    printf("%d raised to the power of %d is %d\n", x, y, power(x, y));
}
int power(int x, int y){
    int pow=1,i;
    for(i=0; i<=y-1; i++){
        pow *= x;
    }
    return pow;
}