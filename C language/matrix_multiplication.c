/*
 * ============================================================
 *  Topic    : Matrix Multiplication — 2D Arrays & Nested Loops
 *  File     : matrix_multiplication.c
 *  Concepts : 2D arrays, triple-nested loops, matrix math,
 *             row-major order, O(n³) complexity
 * ============================================================
 *
 *  THEORY:
 *  Matrix multiplication C = A × B is defined as:
 *      C[i][j] = Σ(k=0 to n-1) A[i][k] × B[k][j]
 *
 *  For A (m×n) and B (n×p), the result C is (m×p).
 *  Requires: columns of A == rows of B.
 *
 *  Time Complexity: O(m × n × p) — for square matrices, O(n³)
 *
 *  KEY POINTS:
 *  - 2D arrays in C are stored in ROW-MAJOR order (row by row)
 *  - int A[3][3] = {1,3,4,2,8,6,0,4,6} fills row by row
 *  - Triple loop: i→row, j→col, k→summation index
 *  - Initialize result[i][j] = 0 before the inner summation loop
 *  - C does NOT have a built-in matrix type — use 2D arrays
 *
 *  SYNTAX REFERENCE:
 *    int matrix[ROWS][COLS] = {{r0c0,r0c1}, {r1c0,r1c1}};
 *    matrix[row][col]  // access element
 * ============================================================
 */
#include <stdio.h>

int main() {
    /* Initialize two 3×3 matrices */
    int A[3][3] = {1, 3, 4, 2, 8, 6, 0, 4, 6};
    int B[3][3] = {3, 4, 6, 6, 3, 9, 7, 5, 4};
    int result[3][3];

    /*
     * Matrix multiplication using triple-nested loop:
     * Outer two loops iterate over each cell (i,j) of the result matrix.
     * Inner loop (k) computes the dot product of row i of A and column j of B.
     */
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            result[i][j] = 0;  /* Initialize accumulator */
            for (int k = 0; k < 3; k++) {
                result[i][j] += A[i][k] * B[k][j];  /* Dot product */
            }
        }
    }

    /* Print the result matrix with tab-separated columns */
    printf("Multiplied matrix is:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d\t", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}