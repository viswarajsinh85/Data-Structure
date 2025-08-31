#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 5

int deque[MAX_SIZE];
int front = -1, rear = -1;

void insert_at_rear(int element) {
    if ((front == 0 && rear == MAX_SIZE - 1) || (front == rear + 1)) {
        printf("Deque overflow\n");
    } else {
        if (front == -1) {
            front = 0;
            rear = 0;
        } else if (rear == MAX_SIZE - 1) {
            rear = 0;
        } else {
            rear++;
        }
        deque[rear] = element;
        printf("%d has been inserted at the rear of the deque\n", element);
    }
}

void insert_at_front(int element) {
    if ((front == 0 && rear == MAX_SIZE - 1) || (front == rear + 1)) {
        printf("Deque overflow\n");
    } else {
        if (front == -1) {
            front = 0;
            rear = 0;
        } else if (front == 0) {
            front = MAX_SIZE - 1;
        } else {
            front--;
        }
        deque[front] = element;
        printf("%d has been inserted at the front of the deque\n", element);
    }
}

void delete_at_rear() {
    if (front == -1) {
        printf("Deque underflow\n");
    } else {
        printf("%d has been deleted from the rear of the deque\n", deque[rear]);
        if (front == rear) {
            front = -1;
            rear = -1;
        } else if (rear == 0) {
            rear = MAX_SIZE - 1;
        } else {
            rear--;
        }
    }
}

void delete_at_front() {
    if (front == -1) {
        printf("Deque underflow\n");
    } else {
        printf("%d has been deleted from the front of the deque\n", deque[front]);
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
        printf("Deque is empty\n");
    } else {
        printf("The elements of the deque are:\n");
        if (rear >= front) {
            for (int i = front; i <= rear; i++) {
                printf("%d\n", deque[i]);
            }
        } else {
            for (int i = front; i < MAX_SIZE; i++) {
                printf("%d\n", deque[i]);
            }
            for (int i = 0; i <= rear; i++) {
                printf("%d\n", deque[i]);
            }
        }
    }
}

int main() {
    int choice, element;

    while (1) {
        printf("\nChoose an operation:\n");
        printf("1. Insert at rear\n");
        printf("2. Insert at front\n");
        printf("3. Delete at rear\n");
        printf("4. Delete at front\n");
        printf("5. Display\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the element to be inserted at the rear: ");
                scanf("%d", &element);
                insert_at_rear(element);
                break;
            case 2:
                printf("Enter the element to be inserted at the front: ");
                scanf("%d", &element);
                insert_at_front(element);
                break;
            case 3:
                delete_at_rear();
                break;
            case 4:
                delete_at_front();
                break;
            case 5:
                display();
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
