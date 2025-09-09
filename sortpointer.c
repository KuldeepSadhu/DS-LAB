#include<stdio.h>
#include<stdlib.h>
int main(){
    int n;
    scanf("%d",&n);
    int *a = (int *)malloc(n*sizeof(int));
    for(int i =0;i<n;i++){
        printf("Enter Elements %d: ",i+1);
        scanf("%d",(a+i));
    }
    int temp=0;
    for(int i<n;i<n;i++){
        if()
    }
   
   free(a);

     return 0;
}