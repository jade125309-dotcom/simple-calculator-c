#include <stdio.h>

int main(void) {
    char op;
    double a, b;

    printf("Enter operator (+, -, *, /, %%): ");
    scanf(" %c", &op);
    printf("Enter two operands: ");
    scanf("%lf %lf", &a, &b);

    switch (op) {
        case '+': printf("Result: %.2lf\n", a + b); break;
        case '-': printf("Result: %.2lf\n", a - b); break;
        case '*': printf("Result: %.2lf\n", a * b); break;
        case '/':
            if (b == 0) printf("Error: division by zero\n");
            else printf("Result: %.2lf\n", a / b);
            break;
        case '%':
            if ((long long)b == 0) printf("Error: modulo by zero\n");
            else printf("Result: %lld\n", (long long)a % (long long)b);
            break;
        default:
            printf("Invalid operator\n");
    }
    return 0;
}