/*
 * ============================================================
 *  Topic    : While Loop — Sum of Even Numbers
 *  File     : sumEven.c
 *  Concepts : while loop, modulus operator (%), even number
 *             detection, accumulator pattern
 * ============================================================
 *
 *  THEORY:
 *  The while loop repeats a block as long as its condition is true.
 *  The modulus operator (%) returns the remainder of integer division.
 *  A number is even if num % 2 == 0 (no remainder when divided by 2).
 *
 *  KEY POINTS:
 *  - while(condition) { body } — condition checked BEFORE each iteration
 *  - Accumulator pattern: initialize sum = 0, then sum += value in loop
 *  - % operator works only with integers (not float/double)
 *  - Sum of first n even numbers = n * (n + 1)  [math formula]
 *  - Expected result: 2+4+6+...+100 = 2550
 *
 *  SYNTAX REFERENCE:
 *    while (condition) {
 *        // loop body
 *        // must update condition variable to avoid infinite loop!
 *    }
 * ============================================================
 */
#include <stdio.h>

int main() {
    int sum = 0;  /* Accumulator — starts at 0 */
    int i = 0;    /* Loop counter */

    /*
     * Loop from 0 to 100 (inclusive).
     * For each number, check if it's even using modulus.
     */
    while (i < 101) {
        if (i % 2 == 0) {   /* i is even if remainder is 0 */
            sum = i + sum;   /* Add even number to running total */
        }
        i++;  /* CRITICAL: increment counter to avoid infinite loop */
    }

    /* Expected output: 2550 (sum of even numbers from 2 to 100) */
    printf("The sum of even numbers between 1 and 100 : %d", sum);
    return 0;
}