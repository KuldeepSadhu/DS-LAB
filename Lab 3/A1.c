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
    printf("You entered:\n");
    for(i=0;i<size;i++){
        printf("%d ",ary[i]);
    }
}