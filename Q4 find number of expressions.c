#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Function to perform arithmetic operations
double compute(char symbol, double op1, double op2) {
    switch(symbol) {
        case '+': return op1 + op2;
        case '-': return op1 - op2;
        case '*': return op1 * op2;
        case '/': return op1 / op2;
        default:
            printf("Invalid operator: %c\n", symbol);
            return 0;
    }
}

int main() {
    double s[20], res, op1, op2;
    int top = -1, i;
    char postfix[20], symbol;

    printf("\nEnter a valid postfix expression: ");
    scanf("%s", postfix);

    for (i = 0; i < strlen(postfix); i++) {
        symbol = postfix[i];

        if (isdigit(symbol)) {
            // Convert character digit to number
            s[++top] = symbol - '0';
        } else {
            // Pop two operands
            op2 = s[top--];
            op1 = s[top--];
            // Compute result
            res = compute(symbol, op1, op2);
            // Push result back
            s[++top] = res;
        }
    }

    // Final result is at the top of the stack
    printf("Result = %.2lf\n", s[top]);

    return 0;
}
