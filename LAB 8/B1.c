#include <stdio.h>

#define MAX 100
int queue[MAX];
int front = -1;
int rear = -1;

void cqinsert(int value) {
    if ((front == 0 && rear == MAX - 1) || (rear + 1 == front)) {
        printf("Circular Queue Overflow\n");
    } else {
        if (front == -1) {
            front = 0;
        }
        rear = (rear + 1) % MAX;
        queue[rear] = value;
        printf("Inserted: %d\n", value);
    }
}


int cqdelete() {
    if (front == -1) {
        printf("Circular Queue Underflow\n");
        return -1;
    } else {
        int value = queue[front];
        if (front == rear) {
            front = rear = -1; 
        }else{
            front = (front + 1) % MAX;
        }
    }
}


void cqdisplay() {
    if (front == -1) {
        printf("Circular Queue is empty\n");
    } else {
        printf("Circular Queue elements: ");
        int i = front;
        while (1) {
            printf("%d ", queue[i]);
            if (i == rear) break;
            i = (i + 1) % MAX;
        }
        printf("\n");
    }
}

void main() {
    cqinsert(10);
    cqinsert(20);
    cqinsert(30);
    cqdisplay();
    cqdelete();
    cqdisplay();
}