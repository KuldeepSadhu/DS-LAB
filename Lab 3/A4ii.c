#include <stdio.h>
void main(){
    int i, size;
    printf("Enter size of array: ");
    scanf("%d", &size);
    int ary[size];
    
    for(i = 0; i < size; i++){
        printf("Enter any number %d: ", i + 1);
        scanf("%d", &ary[i]);
    }
    
   int min = ary[0];
    for(i = 1; i < size; i++){
        if(ary[i] < min){
            min = ary[i];
        }
    }
    printf("Minimum number entered: %d\n", min);
}