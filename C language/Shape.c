/*
 * ============================================================
 *  Topic    : ASCII Art — Nested Loops & Mathematical Expressions
 *  File     : Shape.c
 *  Concepts : Nested for-loops, abs(), pow(), mathematical
 *             inequalities for region-based rendering
 * ============================================================
 *
 *  THEORY:
 *  ASCII art in C uses nested loops to iterate over a 2D grid of
 *  characters. Each (row, col) position is tested against mathematical
 *  inequalities — if the point satisfies any region's equation, print
 *  '*'; otherwise print ' '. This technique combines:
 *  - Coordinate geometry (circles, lines, ellipses)
 *  - Boolean logic (OR-ing multiple region conditions)
 *  - abs() for symmetry, pow() for curves
 *
 *  KEY POINTS:
 *  - The outer loop (j) iterates rows top-to-bottom (y-axis)
 *  - The inner loop (i) iterates columns left-to-right (x-axis)
 *  - Each condition defines a geometric region (circle, rectangle, etc.)
 *  - Multiple regions OR'd together compose the final shape
 *  - abs() creates mirror symmetry around an axis
 *  - pow(x,2) creates circular/elliptical boundaries
 *
 *  NOTE: This program renders a creative shape — experiment with
 *  the constants to produce different artwork!
 * ============================================================
 */
#include <stdio.h>
#include <stdlib.h>  /* for abs() */
#include <math.h>    /* for pow() */

int main() {
    int i, j;

    /*
     * Iterate from j=39 down to j=-39 (79 rows total, top to bottom).
     * Each row scans i from -35 to 35 (71 columns).
     */
    for (j = 39; j >= -39; j--) {
        for (i = -35; i <= 35; i++) {
            /*
             * Each sub-condition below defines a geometric region.
             * If ANY condition is true, print '*' — otherwise print space.
             *
             * The conditions combine rectangles, ellipses, and lines
             * to form a composite shape (try running it to see!).
             */
            if (((abs(j - 25) < 14 && abs(i) < 6
                || (abs(j - 25) == 13 && abs(i) < 10))
                || (pow(abs(i) - 9, 2) + 2 * pow(j, 2) <= 100)
                || (9 * abs(i) - 14 * j - 210 <= 0 && j <= -3)
                || (pow(i, 2) + 2 * pow(j + 30, 2) <= 225
                    && pow(i, 2) + 2 * pow(j + 30, 2) >= 64 && j <= -29)
                || (abs(abs(i) - 11.5) < 3.5 && abs(j + 23) < 7))) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}