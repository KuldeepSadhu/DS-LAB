
#include <stdio.h>
#define MAX 10

int arr[MAX];
int front = -1, rear = -1;

int isFull() {
	return ((front == 0 && rear == MAX-1) || (front == rear+1));
}

int isEmpty() {
	return (front == -1);
}

void insertFront(int key) {
	if (isFull()) {
		printf("Deque is full!\n");
		return;
	}
	if (front == -1) {
		front = rear = 0;
	} else if (front == 0) {
		front = MAX-1;
	} else {
		front--;
	}
	arr[front] = key;
}

void insertRear(int key) {
	if (isFull()) {
		printf("Deque is full!\n");
		return;
	}
	if (front == -1) {
		front = rear = 0;
	} else if (rear == MAX-1) {
		rear = 0;
	} else {
		rear++;
	}
	arr[rear] = key;
}

void deleteFront() {
	if (isEmpty()) {
		printf("Deque is empty!\n");
		return;
	}
	printf("Deleted from front: %d\n", arr[front]);
	if (front == rear) {
		front = rear = -1;
	} else if (front == MAX-1) {
		front = 0;
	} else {
		front++;
	}
}

void deleteRear() {
	if (isEmpty()) {
		printf("Deque is empty!\n");
		return;
	}
	printf("Deleted from rear: %d\n", arr[rear]);
	if (front == rear) {
		front = rear = -1;
	} else if (rear == 0) {
		rear = MAX-1;
	} else {
		rear--;
	}
}

void display() {
	if (isEmpty()){
		printf("Deque is empty!\n");
		return;
	}
	printf("Deque: ");
	int i = front;
	while (1) {
		printf("%d ", arr[i]);
		if (i == rear) break;
		i = (i + 1) % MAX;
	}
	printf("\n");
}

int main() {
	int choice, val;
	while (1) {
		printf("\n1. Insert Front\n2. Insert Rear\n3. Delete Front\n4. Delete Rear\n5. Display\n6. Exit\nEnter choice: ");
		scanf("%d", &choice);
		switch (choice) {
			case 1:
				printf("Enter value: ");
				scanf("%d", &val);
				insertFront(val);
				break;
			case 2:
				printf("Enter value: ");
				scanf("%d", &val);
				insertRear(val);
				break;
			case 3:
				deleteFront();
				break;
			case 4:
				deleteRear();
				break;
			case 5:
				display();
				break;
			case 6:
				return 0;
			default:
				printf("Invalid choice!\n");
		}
	}
	return 0;
}
