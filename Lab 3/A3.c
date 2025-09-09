#include <stdio.h>
void main(){
    int  i,count;
    float avg,sum=0;
    printf("Enter the number: ");
    scanf("%d", &count);
    for(i=count; i>0; i--){
        sum += i;
    }
    avg = sum / count;
    printf("avg is %f\n", avg);
}