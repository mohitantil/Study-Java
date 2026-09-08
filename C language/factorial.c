/*
 * ============================================================
 *  Topic    : Factorial Using Recursion (Compact Version)
 *  File     : factorial.c
 *  Concepts : Recursion, base case, factorial definition
 * ============================================================
 *
 *  NOTE: This is a compact version. See factorial_recursion.c for
 *  detailed theory with long long support and input validation.
 *
 *  THEORY (brief):
 *  n! = n × (n-1)!,  with 0! = 1! = 1 (base case)
 *  Recursive calls create stack frames — O(n) stack depth.
 * ============================================================
 */
#include <stdio.h>

int factorial(int n) {
    if (n == 1 || n == 0) {
        return 1;  /* Base case: 0! = 1! = 1 */
    }
    return n * factorial(n - 1);  /* Recursive case */
}

int main() {
    int n;
    printf("Enter the number : ");
    scanf("%d", &n);
    int fact = factorial(n);
    printf("The factorial is : %d", fact);
    return 0;
}
