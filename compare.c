#include<stdio.h>
#include<stdlib.h>
 struct Node {
    int data;
    struct Node* link;
 };
 int compare(struct Node* ptr1,struct Node* ptr2,int c1){
    if(ptr1!=NULL && ptr2!=NULL){
        return 0;
    }
    else
    {
    for(int i=0;i<c1;i++)
    {
        if(ptr1==ptr2){
            continue;
            ptr1=ptr1->link;
            ptr2=ptr2->link;
        }
        else{
            return 1;
        }
    }
    return 10;
}
 }
 int print(struct Node* ptr){
    int count;
    while(ptr!=NULL){
        count++;
        printf("%d\n",ptr->data);
        ptr=ptr->link;
    }
    return count;
 }
 int main(){
    struct Node* First = (struct Node*)malloc(sizeof(struct Node));
    struct Node* Second = (struct Node*)malloc(sizeof(struct Node));
    struct Node* Third = (struct Node*)malloc(sizeof(struct Node));
    
    First->data=19;
    First->link = Second;
    
    Second->data=20;
    Second->link = Third;
    
    Third->data=21;
    Third->link = NULL;

    struct Node* First1 = (struct Node*)malloc(sizeof(struct Node));
    struct Node* Second1 = (struct Node*)malloc(sizeof(struct Node));
    struct Node* Third1 = (struct Node*)malloc(sizeof(struct Node));
    
    First1->data=19;
    First1->link = Second1;
    
    Second1->data=20;
    Second1->link = Third1;
    
    Third1->data=21;
    Third1->link = NULL;

   int c1= print(First);
   int final;
   int c2= print(First1);
   printf("%d",)
   if(c1!=c2){
    printf("list are not same");
   }
   else{
    final =compare(First,First1,c1);
   }
   if(final==10){
    printf("link is same");
   }
   if(final==1){
    printf("link are not same");
   }
   if(final==10){
    printf("link is same");
   }
 }