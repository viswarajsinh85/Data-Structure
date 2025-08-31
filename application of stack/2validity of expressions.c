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

int is_matching_pair(char opening, char closing) {
    if (opening == '(' && closing == ')') {
        return 1;
    } else if (opening == '{' && closing == '}') {
        return 1;
    } else if (opening == '[' && closing == ']') {
        return 1;
    } else {
        return 0;
    }
}

int is_valid_expression(char expr[]) {
    int i;

    for (i = 0; i < strlen(expr); i++) {
        if (expr[i] == '(' || expr[i] == '{' || expr[i] == '[') {
            push(expr[i]);
        } else if (expr[i] == ')' || expr[i] == '}' || expr[i] == ']') {
            if (top == -1 || !is_matching_pair(pop(), expr[i])) {
                return 0;
            }
        }
    }

    if (top == -1) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    char expr[MAX_SIZE];

    printf("Enter an expression: ");
    scanf("%s", expr);

    if (is_valid_expression(expr)) {
        printf("The expression %s is valid\n", expr);
    } else {
        printf("The expression %s is not valid\n", expr);
    }

    return 0;
}
