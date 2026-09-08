/*
 * ============================================================
 *  Topic    : Ackermann Function — Deep Recursion
 *  File     : Ackermann.c
 *  Concepts : Recursion, Ackermann function, stack depth,
 *             non-primitive recursion, computational complexity
 * ============================================================
 *
 *  THEORY:
 *  The Ackermann function is a famous example of a total computable
 *  function that is NOT primitive recursive. It grows EXTREMELY fast:
 *
 *    A(0, n) = n + 1
 *    A(m, 0) = A(m-1, 1)
 *    A(m, n) = A(m-1, A(m, n-1))
 *
 *  Even small inputs produce huge results:
 *    A(3, 3) = 61
 *    A(4, 1) = 65533
 *    A(4, 2) = 2^65536 - 3  (a number with ~19,728 digits!)
 *
 *  KEY POINTS:
 *  - Demonstrates that not all computable functions are primitive recursive
 *  - Each call may spawn TWO recursive calls (nested recursion)
 *  - VERY deep stack usage — A(4, n) will likely cause stack overflow
 *  - Used in CS theory to test compiler optimization and recursion depth
 *  - Practical tip: keep m ≤ 3 to avoid stack overflow on most systems
 *
 *  SYNTAX REFERENCE:
 *    int func(int a, int b) { ... return func(a-1, func(a, b-1)); }
 * ============================================================
 */
#include <stdio.h>

/* Recursive Ackermann function — WARNING: extremely deep recursion for large m */
int ackermann(int m, int n) {
    if (m == 0) {
        return n + 1;                              /* Base case */
    } else if (m > 0 && n == 0) {
        return ackermann(m - 1, 1);                /* Reduce m, reset n */
    } else {
        /* Nested recursion: inner call computes a new n, outer reduces m */
        return ackermann(m - 1, ackermann(m, n - 1));
    }
}

int main() {
    int m, n;
    printf("Enter value for m : ");
    scanf("%d", &m);
    printf("Enter value for n : ");
    scanf("%d", &n);

    int result = ackermann(m, n);
    printf("Ackermann(%d, %d) = %d\n", m, n, result);

    return 0;
}