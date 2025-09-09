#include <stdio.h>
void main(){
    int i,n,p=0,q=0;
    printf("Enter value of n :");
    scanf("%d",&n);
    for(i=0;i<=n;i++){
        p=p+i;
        q=q+p;
    }
    printf("%d ",q);
}