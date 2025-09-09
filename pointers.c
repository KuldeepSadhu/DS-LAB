#include<stdio.h>
#include<stdlib.h>
int main(){
    int *a = (int *)malloc(sizeof(int));
    char *b = (char *)malloc(sizeof(char));
    float *c = (float *)malloc(sizeof(float));
if(a&&b&&c){
    *a=5;
    *b='g';
    *c=12.3;
    printf("%d\n",*a);
    printf("%c\n",*b);
    printf("%f\n",*c);
}
free(a);
free(b);
free(c);
     return 0;
}