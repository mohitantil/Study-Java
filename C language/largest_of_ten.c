/*
 * ============================================================
 *  Topic    : Finding the Largest of 10 Numbers (for-loop)
 *  File     : largest_of_ten.c
 *  Concepts : for loop, INT_MIN sentinel, iterative max finding,
 *             <limits.h> constants
 * ============================================================
 *
 *  THEORY:
 *  To find the maximum in a sequence, use the "running maximum" pattern:
 *  1. Initialize max to the smallest possible value (INT_MIN)
 *  2. For each element, if it's greater than max, update max
 *  3. After all elements, max holds the answer
 *
 *  Using INT_MIN (from <limits.h>) ensures ANY input will be larger,
 *  so the first number always becomes the initial maximum.
 *
 *  KEY POINTS:
 *  - INT_MIN = -2,147,483,648 (for 32-bit int)
 *  - INT_MAX = 2,147,483,647
 *  - This algorithm is O(n) — optimal for unsorted data
 *  - Alternative: sort then pick last element — O(n log n), overkill
 *  - for(init; condition; update) — all three parts are optional
 *
 *  SYNTAX REFERENCE:
 *    for (int i = start; i <= end; i++) {
 *        // loop body
 *    }
 * ============================================================
 */
#include <stdio.h>
#include <limits.h>  /* Provides INT_MIN, INT_MAX, LONG_MIN, etc. */

int main() {
    int i, num;
    int largest = INT_MIN;  /* Initialize to smallest possible int */

    printf("Enter 10 numbers:\n");

    /* Read 10 numbers using a for-loop */
    for (i = 1; i <= 10; i++) {
        printf("Number %d: ", i);
        scanf("%d", &num);

        /* Update running maximum if current number is larger */
        if (num > largest) {
            largest = num;
        }
    }

    printf("The largest number is: %d\n", largest);

    return 0;
}
