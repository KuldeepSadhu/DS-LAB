#include<stdio.h>
#include<string.h>
#define MAX 100

char stack[MAX];
int top=-1;
int flag=-1;

int push (char val){
    top++;
    stack[top]=val;
return 0;
}
char pop (){
      return stack[top--];
}

void compare(char string[]){
    for(int i = 0;i<strlen(string);i++){

        if(string[i]=='('||string[i]=='['||string[i]=='{'){
            push(string[i]);
        }
        else if(string[i]==')'||string[i]==']'||string[i]=='}'){
          char temp =pop();
               if(temp=='('&&string[i]==')' temp=='{'&&string[i]=='}' temp=='['&&string[i]==']');
               flag=1;
            }
        }
      
    }



int main(){

    char str[MAX];
    printf("Enter String :");
    scanf("%s",&str);
    compare(str);
    if(flag==1){
        printf("Valid");
        
    }
    else{
        printf("inValid");

    }
return 0;
}