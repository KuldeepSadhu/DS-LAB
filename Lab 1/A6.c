#include <stdio.h>
void main(){
    int h,m,s;
    printf("Enter seconds:");
    scanf("%d",&s);
    h=s/3600;
    m=(s%3600)/60;
    s=(s%3600)%60;
    printf("%d %d %d",h,m,s);
}
