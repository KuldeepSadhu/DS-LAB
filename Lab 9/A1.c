#include <stdio.h>
#include <stdlib.h>
void main(){
    int *ptr=(int*)malloc(sizeof(int));
    float *fptr=(float*)malloc(sizeof(float));
    char *cptr=(char*)malloc(sizeof(char));

    if(*ptr&&*fptr&&*cptr){
        scanf("%d",ptr);
        scanf("%f",fptr);
        scanf(" %c",cptr);

        printf("%d\n", *ptr);
        printf("%f\n", *fptr); 
        printf("%c\n", *cptr);

        free(ptr);
        free(fptr);
        free(cptr);
    }
}