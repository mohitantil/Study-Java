/*
 * ============================================================
 *  Topic    : Largest of Three Numbers — Nested if-else
 *  File     : largest_of_three.c
 *  Concepts : Nested if-else, comparison operators, conditional
 *             branching, >= vs > for handling equal values
 * ============================================================
 *
 *  THEORY:
 *  Nested if-else structures allow multi-level decision making.
 *  To find the largest of three numbers, we need at most 2 comparisons
 *  (not 3). The logic tree:
 *
 *    if n1 >= n2:
 *      if n1 >= n3 → n1 is largest
 *      else        → n3 is largest
 *    else (n2 > n1):
 *      if n2 >= n3 → n2 is largest
 *      else        → n3 is largest
 *
 *  KEY POINTS:
 *  - >= handles the case where values are equal
 *  - Nested if-else can be replaced with ternary: max = (a>b) ? a : b;
 *  - Alternative: use successive if comparisons with a 'max' variable
 *  - Time complexity: O(1) — always exactly 2 comparisons
 *
 *  SYNTAX REFERENCE:
 *    if (condition1) {
 *        if (condition2) { ... }
 *        else { ... }
 *    } else { ... }
 * ============================================================
 */
#include <stdio.h>

int main() {
    int n1, n2, n3, largest;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    /* Using nested if-else — 2 comparisons to find the max */
    if (n1 >= n2) {
        /* n1 is at least as large as n2, now compare with n3 */
        if (n1 >= n3) {
            largest = n1;
        } else {
            largest = n3;  /* n3 > n1 >= n2 */
        }
    } else {
        /* n2 > n1, now compare n2 with n3 */
        if (n2 >= n3) {
            largest = n2;
        } else {
            largest = n3;  /* n3 > n2 > n1 */
        }
    }

    printf("The largest number is: %d\n", largest);
    return 0;
}
