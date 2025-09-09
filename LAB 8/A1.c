#include <stdio.h>


#define MAX 100
int queue[MAX];
int front = -1;
int rear = -1;

void enqueue(int value){
    if(rear == MAX - 1){
        printf("Queue Overflow\n");
    } else {
        if(front == -1){
            front = 0;
        }
        rear++;
        queue[rear] = value;
        printf("Enqueued: %d\n", value);
    }
}

int dequeue(){
    if(front == -1 || front > rear){
        printf("Queue Underflow\n");
        return -1;
    } else {
        int value = queue[front];
        front++;
        if(front > rear){
            front = rear = -1; 
        }
        printf("Dequeued: %d\n", value);
        return value;
    }
}

void display(){
    if(front == -1){
        printf("Queue is empty\n");
    } else {
        printf("Queue elements: ");
        for(int i = front; i <= rear; i++){
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

void main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();
    dequeue();
    display();
}