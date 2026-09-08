/*
 * ============================================================
 *  Topic    : Fibonacci Series Using Recursion
 *  File     : fibonacci_recursion.c
 *  Concepts : Tree recursion, Fibonacci sequence, exponential
 *             time complexity, overlapping sub-problems
 * ============================================================
 *
 *  THEORY:
 *  The Fibonacci sequence: 0, 1, 1, 2, 3, 5, 8, 13, 21, ...
 *  Each number is the sum of the two preceding ones:
 *    F(0) = 0
 *    F(1) = 1
 *    F(n) = F(n-1) + F(n-2)  for n > 1
 *
 *  KEY POINTS:
 *  - This naive recursive approach has O(2ⁿ) time complexity!
 *    (Each call spawns TWO more calls → binary tree of calls)
 *  - Overlapping sub-problems: F(5) calls F(3) twice, F(2) three times
 *  - Much better approaches exist:
 *    • Memoization (top-down DP): O(n) time, O(n) space
 *    • Iterative (bottom-up): O(n) time, O(1) space
 *    • Matrix exponentiation: O(log n) time
 *  - The naive version shown here is for LEARNING — not production use
 *
 *  SYNTAX REFERENCE:
 *    F(n) = F(n-1) + F(n-2)  // tree recursion (2 recursive calls)
 * ============================================================
 */
#include <stdio.h>

/*
 * Recursive Fibonacci — simple but SLOW (exponential time).
 * For large n (> 40), this becomes noticeably slow.
 */
int fibonacci(int n) {
    if (n == 0) {
        return 0;  /* Base case 1 */
    } else if (n == 1) {
        return 1;  /* Base case 2 */
    } else {
        /* Tree recursion: two branches per call */
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main() {
    int n, i;
    printf("Enter the number of terms for Fibonacci series: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Error: Number of terms must be positive.\n");
    } else {
        printf("Fibonacci Series (%d terms):\n", n);
        for (i = 0; i < n; i++) {
            printf("%d ", fibonacci(i));
        }
        printf("\n");
    }

    return 0;
}
