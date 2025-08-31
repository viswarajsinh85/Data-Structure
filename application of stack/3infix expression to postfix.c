#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_SIZE 100

char stack[MAX_SIZE];
int top = -1;

void push(char ch) {
    if (top == MAX_SIZE - 1) {
        printf("Stack overflow\n");
        exit(1);
    } else {
        top++;
        stack[top] = ch;
    }
}

char pop() {
    if (top == -1) {
        printf("Stack underflow\n");
        exit(1);
    } else {
        char ch = stack[top];
        top--;
        return ch;
    }
}

int precedence(char ch) {
    if (ch == '+' || ch == '-') {
        return 1;
    } else if (ch == '*' || ch == '/') {
        return 2;
    } else {
        return 0;
    }
}

void infix_to_postfix(char infix[], char postfix[]) {
    int i, j;

    for (i = 0, j = 0; i < strlen(infix); i++) {
        if (infix[i] >= 'a' && infix[i] <= 'z') {
            postfix[j] = infix[i];
            j++;
        } else if (infix[i] == '+' || infix[i] == '-' || infix[i] == '*' || infix[i] == '/') {
            while (top != -1 && precedence(stack[top]) >= precedence(infix[i])) {
                postfix[j] = pop();
                j++;
            }
            push(infix[i]);
        }
    }

    while (top != -1) {
        postfix[j] = pop();
        j++;
    }

    postfix[j] = '\0';
}

int main() {
    char infix[MAX_SIZE], postfix[MAX_SIZE];

    printf("Enter an unparenthesized infix expression: ");
    scanf("%s", infix);

    infix_to_postfix(infix, postfix);

    printf("The postfix expression is: %s\n", postfix);

    return 0;
}
