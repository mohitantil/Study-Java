/*
 * ============================================================
 *  Topic    : Number Pyramid Pattern — Nested Loops
 *  File     : number_pyramid.c
 *  Concepts : Nested for-loops, pattern printing, leading spaces,
 *             ascending/descending sequences, formatting logic
 * ============================================================
 *
 *  THEORY:
 *  Pattern printing programs demonstrate nested loop mastery.
 *  Each row requires three parts:
 *  1. Leading SPACES — (rows - i) spaces to center the pyramid
 *  2. Ascending numbers — 1 to i
 *  3. Descending numbers — (i-1) down to 1
 *
 *  Output for 5 rows:
 *            1
 *          1 2 1
 *        1 2 3 2 1
 *      1 2 3 4 3 2 1
 *    1 2 3 4 5 4 3 2 1
 *
 *  KEY POINTS:
 *  - Outer loop controls rows (1 to n)
 *  - First inner loop prints leading spaces for alignment
 *  - Second inner loop prints ascending sequence (1 to i)
 *  - Third inner loop prints descending sequence (i-1 to 1)
 *  - Each row has (2*i - 1) numbers total
 *  - Spacing must be consistent ("  " = 2 spaces per unit)
 *
 *  SYNTAX REFERENCE:
 *    for (i = 1; i <= rows; i++) {     // row
 *        for (s = ...; ...) printf(" ");  // spaces
 *        for (j = 1; j <= i; j++) ...     // ascending
 *        for (j = i-1; j >= 1; j--) ...   // descending
 *    }
 * ============================================================
 */
#include <stdio.h>

int main() {
    int rows, i, j, space;

    printf("Enter the number of rows for the number pyramid: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) {
        /* Print leading spaces to center the pyramid */
        for (space = 1; space <= rows - i; space++) {
            printf("  ");  /* Two spaces per unit for formatting */
        }

        /* Print ascending numbers: 1, 2, ..., i */
        for (j = 1; j <= i; j++) {
            printf("%d ", j);
        }

        /* Print descending numbers: i-1, i-2, ..., 1 */
        for (j = i - 1; j >= 1; j--) {
            printf("%d ", j);
        }

        printf("\n");  /* Move to the next row */
    }

    return 0;
}
