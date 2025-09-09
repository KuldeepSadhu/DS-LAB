#include<stdio.h>
#define size 100
int stack[size];
int top = -1;
int push (int val){
if(top==-1){
    printf("Stack Is Empty and now added\n");
}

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
void peep(int i){
    if(top-i+1<=0){
        printf("STACK UNDERFLOW");
    }
    else{
        printf("%d",stack[top-i]);
    }
}
void change(int i,int value){
    if(top-i+1<=0){
        printf("STACK UNDERFLOW");
    }
    else{
        printf("%d now changed",stack[top-i]);
        stack[top-i]=value;
    }
}
void display(){
  for(int i=top;i>=0;i--){
    printf("%d",stack[i]);
  }
}

int main(){
    push(10);
    push(20);
    push(30);
    // display();
    // peep(2);
    

    // display();
    return 0;
}