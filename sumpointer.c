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
    int sum=0;
    for(int i =0;i<n;i++){
       sum+=*(a+i);
    }
    printf("%d is sum array elements ",sum);
   free(a);

     return 0;
}