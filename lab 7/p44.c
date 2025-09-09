#include <stdio.h>
#include<string.h>
#include <math.h>

int top = -1;
int stack[100]; 

void push(int a) {
    stack[++top] = a;
}

int pop() {
    return stack[top--];
}


void evaluate_post(char str[]) {
    for (int i = strlen(str)-1; i >=0; i--) {
        if (str[i] >= '0' && str[i] <= '9') {
            push(str[i] - '0');
        } else if (str[i] == '+' || str[i] == '-' || str[i] == '/' || str[i] == '*' || str[i] == '^') {
            int operand1 = pop();
            int operand2 = pop();
            int result;
            switch (str[i]) {
                case '+':
                    result = operand2 + operand1;
                    break;
                case '-':
                    result = operand2 - operand1;
                    break;
                case '*':
                    result = operand2 * operand1;
                    break;
                case '/':
                    result = operand2 / operand1;
                    break;
                case '^':
                    result = (int)pow(operand2, operand1);
                    break;
            }
            push(result);
        }
    }
    printf("Result: %d\n", pop());
}

void main() {
    char string[100];
    printf("Enter postfix expression: ");
    scanf("%s", string);
    // prinf(strlen(string));
    evaluate_post(string);
}