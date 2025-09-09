#include <stdio.h>
void main(){
    int a;
    printf("Enter size of array : ");
    scanf("%d",&a);
    int arr[a],i,j;
    for(i=0;i<a;i++){
        printf("Enter any integer : ");
        scanf("%d",&arr[i]);
    }
    for(i=0;i<a;i++){
        for(j=i+1;j<a;j++){
            if(arr[i]==arr[j]){
                arr[j]='\0';
            }
        }
    }
    for(i=0;i<a;i++){
        if(arr[i]!='\0'){
            printf("%d",arr[i]);
        }
    }
}