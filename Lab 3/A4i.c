#include<stdio.h>
void main(){
    int i, size;
    printf("Enter size of array:");
    scanf("%d", &size);
    int ary[size];
    for(i = 0; i < size; i++){
        printf("Enter any number: ");
        scanf("%d", &ary[i]);
    }
    
    int max = ary[0];
    for(i = 1; i < size; i++){
        if(ary[i] > max){
            max = ary[i];
        }
    }
    printf("Maximum number entered: %d\n", max);
}