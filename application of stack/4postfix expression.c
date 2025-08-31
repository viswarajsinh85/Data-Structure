#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX_SIZE 100

int stack[MAX_SIZE];
int top = -1;

void push(int element) {
    if (top == MAX_SIZE - 1) {
        printf("Stack overflow\n");
        exit(1);
    } else {
        top++;
        stack[top] = element;
    }
}

int pop() {
    if (top == -1) {
        printf("Stack underflow\n");
        exit(1);
    } else {
        int element = stack[top];
        top--;
        return element;
    }
}

int evaluate_postfix(char postfix[]) {
    int i, operand1, operand2, result;

    for (i = 0; i < strlen(postfix); i++) {
        if (isdigit(postfix[i])) {
            push(postfix[i] - '0');
        } else {
            operand2 = pop();
            operand1 = pop();

            switch (postfix[i]) {
                case '+':
                    result = operand1 + operand2;
                    break;
                case '-':
                    result = operand1 - operand2;
                    break;
                case '*':
                    result = operand1 * operand2;
                    break;
                case '/':
                    result = operand1 / operand2;
                    break;
                default:
                    printf("Invalid operator\n");
                    exit(1);
            }

            push(result);
        }
    }

    return pop();
}

int main() {
    char postfix[MAX_SIZE];

    printf("Enter a postfix expression: ");
    scanf("%s", postfix);

    int result = evaluate_postfix(postfix);

    printf("The result is: %d\n", result);

    return 0;
}
