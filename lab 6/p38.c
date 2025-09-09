#include<stdio.h>
#include<string.h>
#define MAX 100

char stack[MAX];
int top=-1;

int push (char val){
    top++;
    stack[top]=val;
return 0;
}
int pop (){
if(top==-1){
    printf("Stack Is Empty");
}
else
{
    top--;
}
return 0;
}

void stars(char string[]){
    for(int i = 0;i<strlen(string);i++){
        
    }
}

int main(){

    char str[MAX];
    printf("Enter String :");
    scanf("%s",&str);
    compare(str);
return 0;
}