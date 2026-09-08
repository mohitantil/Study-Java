/*
 * ============================================================
 *  Topic    : Simple Calculator — Arithmetic Operations
 *  File     : calculator.c
 *  Concepts : switch-case, char input, arithmetic operators,
 *             division by zero guard, format specifiers for double
 * ============================================================
 *
 *  THEORY:
 *  The switch statement evaluates an expression and jumps to the
 *  matching case label. It's cleaner than if-else chains for
 *  multi-way branching on a single value. Each case must end with
 *  'break' to prevent fall-through to the next case.
 *
 *  KEY POINTS:
 *  - switch works with int, char, and enum types (not float/string)
 *  - 'break' prevents fall-through — without it, execution continues
 *    into the next case (sometimes used intentionally)
 *  - 'default' handles all unmatched values (like else in if-else)
 *  - scanf(" %c", &op) — the space before %c skips whitespace/newlines
 *  - Division by zero is undefined behavior — always guard against it
 *  - %.2lf formats a double to 2 decimal places
 *
 *  SYNTAX REFERENCE:
 *    switch (expression) {
 *        case value1: ...; break;
 *        case value2: ...; break;
 *        default: ...;
 *    }
 * ============================================================
 */
#include <stdio.h>

int main() {
    char op;
    double num1, num2, result;

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &op);  /* Space before %c to skip any leftover newline */

    printf("Enter two numbers: ");
    scanf("%lf %lf", &num1, &num2);  /* %lf for double (not %f) */

    /* Switch on the operator character */
    switch (op) {
        case '+':
            result = num1 + num2;
            printf("%.2lf + %.2lf = %.2lf\n", num1, num2, result);
            break;
        case '-':
            result = num1 - num2;
            printf("%.2lf - %.2lf = %.2lf\n", num1, num2, result);
            break;
        case '*':
            result = num1 * num2;
            printf("%.2lf * %.2lf = %.2lf\n", num1, num2, result);
            break;
        case '/':
            /* Guard: division by zero is undefined behavior */
            if (num2 == 0) {
                printf("Error: Division by zero is not allowed.\n");
            } else {
                result = num1 / num2;
                printf("%.2lf / %.2lf = %.2lf\n", num1, num2, result);
            }
            break;
        default:
            printf("Error: Invalid operator.\n");
    }

    return 0;
}
