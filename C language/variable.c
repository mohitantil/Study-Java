/*
 * ============================================================
 *  Topic    : Variables, Input & Finding the Largest Number
 *  File     : variable.c
 *  Concepts : Variable declaration, scanf(), for-loops,
 *             comparison logic, bubble sort, array initialization
 * ============================================================
 *
 *  THEORY:
 *  Variables are named memory locations that store data. In C, every
 *  variable must be declared with a type before use. scanf() reads
 *  formatted input from stdin — it requires the ADDRESS of the variable
 *  (using &) because it needs to WRITE into that memory location.
 *
 *  KEY POINTS:
 *  - Variables must be declared before use (C89) or at point of use (C99+)
 *  - scanf("%d", &var) — the '&' gives the address; without it → undefined behavior
 *  - Bubble Sort: repeatedly swap adjacent elements if out of order
 *    Time Complexity: O(n²) worst/average, O(n) best (already sorted)
 *  - Two approaches shown: iterative comparison vs sort-then-pick
 *
 *  SYNTAX REFERENCE:
 *    int scanf(const char *format, ...);  // returns number of items read
 *    type variable_name = initial_value;  // declaration + initialization
 * ============================================================
 */
#include <stdio.h>

int main() {
    /*
     * APPROACH 1: Iterative comparison
     * Read 10 numbers one by one, keep track of the largest seen so far.
     * This is O(n) — efficient for just finding the max.
     */
    printf("Enter the number 1 : ");
    int largest;
    scanf("\n%d", &largest);  /* Read the first number as initial "largest" */

    int nums;
    for (int i = 2; i <= 10; i++) {
        printf("\n Enter the number %d :  ", i);
        scanf("%d", &nums);

        /* If current number beats the running maximum, update it */
        if (nums > largest) {
            largest = nums;
        }
    }
    printf("The largest number is = %d", largest);

    /*
     * APPROACH 2: Bubble Sort (descending) then pick first element
     * Bubble sort works by repeatedly walking through the array and
     * swapping adjacent elements that are in the wrong order.
     *
     * After sorting in descending order, arr[0] holds the largest value.
     * This is O(n²) — overkill for just finding max, but demonstrates sorting.
     */
    int arr[10] = {12, 3123, 3133, 123, 873, 423, 442, 323, 443, 3443};

    /* Outer loop: each pass "bubbles" the smallest unsorted value to the end */
    for (int i = 0; i < 10 - 1; i++) {
        /* Inner loop: compare adjacent pairs, shrinking window each pass */
        for (int j = 0; j < 10 - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {
                /* Swap using a temporary variable (classic 3-step swap) */
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    int large = arr[0];  /* After descending sort, index 0 = largest */
    printf("\nThe largest number is %d : ", large);

    return 0;
}