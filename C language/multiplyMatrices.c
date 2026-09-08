/*
 * ============================================================
 *  Topic    : Duplicate File — Multiply Two Matrices
 *  File     : multiplyMatrices.c
 *  Concepts : Same as matrix_multiplication.c — 2D arrays,
 *             triple-nested loops, matrix math
 * ============================================================
 *
 *  NOTE: This file contains the same matrix multiplication logic as
 *  matrix_multiplication.c (originally Question7.c). Both are kept
 *  for reference. See matrix_multiplication.c for detailed theory.
 *
 *  THEORY (brief):
 *  C[i][j] = Σ(k=0..n-1) A[i][k] × B[k][j]
 *  Time complexity: O(n³) for n×n matrices.
 * ============================================================
 */
#include <stdio.h>

int main() {
    int A[3][3] = {1, 3, 4, 2, 8, 6, 0, 4, 6};
    int B[3][3] = {3, 4, 6, 6, 3, 9, 7, 5, 4};
    int result[3][3];

    /* Matrix multiplication: result[i][j] = dot product of row i and col j */
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            result[i][j] = 0;
            for (int k = 0; k < 3; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    /* Print the result matrix */
    printf("Multiplied matrix is:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d\t", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}