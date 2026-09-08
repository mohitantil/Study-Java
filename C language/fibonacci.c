/*
 * ============================================================
 *  Topic    : Fibonacci Series (Compact Recursive Version)
 *  File     : fibonacci.c
 *  Concepts : Recursion, Fibonacci sequence, tree recursion
 * ============================================================
 *
 *  NOTE: This is a compact version. See fibonacci_recursion.c for
 *  detailed theory, complexity analysis, and better alternatives.
 *
 *  THEORY (brief):
 *  F(0)=0, F(1)=1, F(n) = F(n-1) + F(n-2)
 *  Naive recursion: O(2^n) time. Use memoization for O(n).
 * ============================================================
 */
#include <stdio.h>

int printFibonacciSeries(int n) {
    /* n is the term index (0-based) */
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    int fib = printFibonacciSeries(n - 1) + printFibonacciSeries(n - 2);
    return fib;
}

int main() {
    int n;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    printf("The fibonacci series is : ");
    for (int i = 0; i < n; i++) {
        printf("%d", printFibonacciSeries(i));
        if (i < n - 1) {
            printf(" , ");
        }
    }
    return 0;
}