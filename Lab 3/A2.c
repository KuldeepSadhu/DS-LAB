#include <stdio.h>
void main(){
    int i,size;
    printf("Enter size of array:");
    scanf("%d",&size);
    int ary[size];
    for(i=0;i<size;i++){
    printf("Enter any number",i);
    scanf("%d",&ary[i]);
    }
    int sum = 0;
    for(i=0;i<size;i++){
        sum += ary[i];
    }
    printf("Sum of entered numbers: %d\n", sum);
}