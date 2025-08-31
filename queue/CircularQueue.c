#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 5

int queue[MAX_SIZE];
int front = -1, rear = -1;

void insert(int element) {
    if ((front == 0 && rear == MAX_SIZE - 1) || (front == rear + 1)) {
        printf("Queue overflow\n");
    } else {
        if (front == -1) {
            front = 0;
            rear = 0;
        } else if (rear == MAX_SIZE - 1) {
            rear = 0;
        } else {
            rear++;
        }
        queue[rear] = element;
        printf("%d has been inserted into the queue\n", element);
    }
}

void delete() {
    if (front == -1) {
        printf("Queue underflow\n");
    } else {
        printf("%d has been deleted from the queue\n", queue[front]);
        if (front == rear) {
            front = -1;
            rear = -1;
        } else if (front == MAX_SIZE - 1) {
            front = 0;
        } else {
            front++;
        }
    }
}

void display() {
    if (front == -1) {
        printf("Queue is empty\n");
    } else {
        printf("The elements of the queue are:\n");
        if (rear >= front) {
            for (int i = front; i <= rear; i++) {
                printf("%d\n", queue[i]);
            }
        } else {
            for (int i = front; i < MAX_SIZE; i++) {
                printf("%d\n", queue[i]);
            }
            for (int i = 0; i <= rear; i++) {
                printf("%d\n", queue[i]);
            }
        }
    }
}

int main() {
    int choice, element;

    while (1) {
        printf("\nChoose an operation:\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the element to be inserted: ");
                scanf("%d", &element);
                insert(element);
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
