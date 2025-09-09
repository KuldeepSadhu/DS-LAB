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
    int max=*(a);
    for (int i= 0;i<n;i++){
        if(max<*(a+i)){
            max=*(a+i);
        }

    }
    printf("%d is largest element in array",max);
   free(a);

     return 0;
}