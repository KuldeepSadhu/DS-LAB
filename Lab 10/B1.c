#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* link;
};

struct node*createNode(int data){
    struct node* newNode =(struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->link = NULL;
    return newNode;
}

struct node * compareList(struct node*First1, struct node*First2){
    while (First1 != NULL && First2 != NULL) {
        if (First1->data != First2->data)
            return 0;
        First1 = First1->link;
        First2 = First2->link;
    }
    return (First1 == NULL && First2 == NULL);
}



void main(){
    
}