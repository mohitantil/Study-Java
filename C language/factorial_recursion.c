/*
 * ============================================================
 *  Topic    : Factorial Using Recursion
 *  File     : factorial_recursion.c
 *  Concepts : Recursion, base case, recursive case, long long,
 *             stack frames, input validation
 * ============================================================
 *
 *  THEORY:
 *  Recursion is when a function calls itself. Every recursive function
 *  needs two parts:
 *  1. BASE CASE — stops the recursion (prevents infinite calls)
 *  2. RECURSIVE CASE — breaks the problem into a smaller sub-problem
 *
 *  Factorial: n! = n × (n-1) × (n-2) × ... × 1
 *  Recursive definition:
 *    0! = 1  (base case)
 *    n! = n × (n-1)!  (recursive case)
 *
 *  KEY POINTS:
 *  - Each recursive call creates a new stack frame (memory cost)
 *  - Stack overflow if recursion is too deep (typically ~1000-10000 levels)
 *  - long long can hold up to 9.2×10¹⁸ — factorial overflows at 21!
 *  - Factorial is NOT defined for negative numbers
 *  - Iterative version is more memory-efficient (no stack frames)
 *
 *  SYNTAX REFERENCE:
 *    returnType function(params) {
 *        if (base_condition) return base_value;
 *        return combine(function(smaller_params));
 *    }
 * ============================================================
 */
#include <stdio.h>

/*
 * Recursive factorial function.
 * Uses long long to handle larger values (up to 20! = 2,432,902,008,176,640,000)
 */
long long factorial(int n) {
    /* Base case: 0! = 1! = 1 */
    if (n == 0 || n == 1) {
        return 1;
    }
    /* Recursive case: n! = n × (n-1)! */
    else {
        return n * factorial(n - 1);
    }
}

int main() {
    int num;
    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    /* Input validation — factorial undefined for negatives */
    if (num < 0) {
        printf("Error: Factorial is not defined for negative numbers.\n");
    } else {
        printf("Factorial of %d = %lld\n", num, factorial(num));
    }

    return 0;
}
