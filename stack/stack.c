#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 5

int stack[MAX_SIZE];
int top = -1;

void push(int element) {
    if (top == MAX_SIZE - 1) {
        printf("Stack overflow\n");
    } else {
        top++;
        stack[top] = element;
        printf("%d has been pushed to the stack\n", element);
    }
}

void pop() {
    if (top == -1) {
        printf("Stack underflow\n");
    } else {
        printf("%d has been popped from the stack\n", stack[top]);
        top--;
    }
}

void peep() {
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        printf("The top element of the stack is %d\n", stack[top]);
    }
}

void change(int index, int element) {
    if (index < 0 || index > top) {
        printf("Invalid index\n");
    } else {
        stack[index] = element;
        printf("The element at index %d has been changed to %d\n", index, element);
    }
}

void display() {
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        printf("The elements of the stack are:\n");
        for (int i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

void isempty() {
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        printf("Stack is not empty\n");
    }
}

void isfull() {
    if (top == MAX_SIZE - 1) {
        printf("Stack is full\n");
    } else {
        printf("Stack is not full\n");
    }
}

int main() {
    int choice, element, index;

    while (1) {
        printf("\nChoose an operation:\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peep\n");
        printf("4. Change\n");
        printf("5. Display\n");
        printf("6. Is empty?\n");
        printf("7. Is full?\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the element to be pushed: ");
                scanf("%d", &element);
                push(element);
                break;
            case 2:
                pop();
                break;
            case 3:
                peep();
                break;
            case 4:
                printf("Enter the index of the element to be changed: ");
                scanf("%d", &index);
                printf("Enter the new element: ");
                scanf("%d", &element);
                change(index, element);
                break;
            case 5:
                display();
                break;
            case 6:
                isempty();
                break;
            case 7:
                isfull();
                break;
            case 8:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
