/*
 * ============================================================
 *  Topic    : Static Arrays — 1D and 2D
 *  File     : 08_arrays.c
 *  Concepts : Array declaration, initialization, traversal,
 *             passing arrays to functions, 2D arrays, array
 *             decay to pointer
 * ============================================================
 *
 *  THEORY:
 *  An array is a contiguous block of memory storing elements of the
 *  same type. Elements are accessed by index (0-based).
 *
 *  Memory layout (int arr[4] = {10, 20, 30, 40}):
 *  ┌────┬────┬────┬────┐
 *  │ 10 │ 20 │ 30 │ 40 │
 *  └────┴────┴────┴────┘
 *  [0]   [1]   [2]   [3]
 *
 *  KEY POINTS:
 *  - Index starts at 0, last valid index = size - 1
 *  - NO bounds checking — accessing arr[10] on a size-5 array
 *    compiles but causes UNDEFINED BEHAVIOR
 *  - Array name decays to a pointer: arr == &arr[0]
 *  - Arrays are passed to functions as POINTERS (not copied)
 *  - sizeof(arr) gives total bytes only in the declaring scope
 *    (inside a function that received it as a parameter, sizeof
 *     gives pointer size, not array size!)
 *  - 2D arrays: int matrix[rows][cols] — stored row by row
 *
 *  SYNTAX REFERENCE:
 *    int arr[5];                     // uninitialized (garbage values)
 *    int arr[5] = {1, 2, 3, 4, 5};  // fully initialized
 *    int arr[] = {1, 2, 3};          // size inferred (3)
 *    int arr[5] = {0};               // all elements initialized to 0
 * ============================================================
 */
#include <stdio.h>

/* Function that takes an array — receives a POINTER, not a copy */
void printArray(int arr[], int size) {
    /*
     * NOTE: sizeof(arr) here gives sizeof(int*) — NOT the full array size!
     * That's why we pass 'size' as a separate parameter.
     */
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

/* Function to find sum of array elements */
int sumArray(int arr[], int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += arr[i];
    }
    return total;
}

int main() {
    /* ─── 1D Array Declaration & Initialization ─────────────────── */
    printf("=== 1D Arrays ===\n");

    int numbers[5] = {10, 20, 30, 40, 50};  /* Fully initialized */
    int partial[5] = {1, 2};    /* Rest initialized to 0: {1, 2, 0, 0, 0} */
    int zeros[5] = {0};         /* All zeros */
    int inferred[] = {7, 8, 9}; /* Size = 3 (inferred from initializer) */

    printf("numbers: ");
    printArray(numbers, 5);

    printf("partial: ");
    printArray(partial, 5);

    printf("Sum of numbers: %d\n", sumArray(numbers, 5));

    /* ─── Array indexing ────────────────────────────────────────── */
    printf("\nFirst element: numbers[0] = %d\n", numbers[0]);
    printf("Last element:  numbers[4] = %d\n", numbers[4]);

    /* Modifying an element */
    numbers[2] = 999;
    printf("After numbers[2] = 999: ");
    printArray(numbers, 5);

    /* ─── sizeof with arrays ────────────────────────────────────── */
    printf("\n=== sizeof trick ===\n");
    int arr[] = {1, 2, 3, 4, 5, 6};
    int arrSize = sizeof(arr) / sizeof(arr[0]);  /* Total bytes / element bytes */
    printf("Array size = %d elements\n", arrSize);

    /* ─── 2D Arrays ─────────────────────────────────────────────── */
    printf("\n=== 2D Arrays ===\n");

    /* Declare and initialize a 3×4 matrix */
    int matrix[3][4] = {
        {1,  2,  3,  4},    /* Row 0 */
        {5,  6,  7,  8},    /* Row 1 */
        {9, 10, 11, 12}     /* Row 2 */
    };

    /* Traverse and print the 2D array */
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 4; col++) {
            printf("%3d ", matrix[row][col]);
        }
        printf("\n");
    }

    /* ─── Array as pointer (decay) ──────────────────────────────── */
    printf("\n=== Array-Pointer Relationship ===\n");
    int data[] = {100, 200, 300};
    int *ptr = data;  /* Array name decays to pointer to first element */

    printf("data[0] = %d,  *ptr = %d\n", data[0], *ptr);
    printf("data[1] = %d,  *(ptr+1) = %d\n", data[1], *(ptr + 1));
    printf("&data[0] = %p,  ptr = %p (same address!)\n",
           (void *)&data[0], (void *)ptr);

    return 0;
}
