/*
 * ============================================================
 *  Topic    : Top 3 Largest Numbers — Arrays & Bubble Sort
 *  File     : top_three_largest.c
 *  Concepts : Variable-length arrays (VLA), bubble sort,
 *             ascending order, adjacent swap, O(n²) complexity
 * ============================================================
 *
 *  THEORY:
 *  Bubble Sort is the simplest comparison-based sorting algorithm.
 *  It works by repeatedly stepping through the list, comparing adjacent
 *  elements, and swapping them if they are in the wrong order.
 *
 *  After sorting in ascending order, the top-3 largest are the LAST 3.
 *
 *  Complexity:
 *  | Case    | Time   | Space |
 *  |---------|--------|-------|
 *  | Best    | O(n)   | O(1)  |  (already sorted, with optimization)
 *  | Average | O(n²)  | O(1)  |
 *  | Worst   | O(n²)  | O(1)  |  (reverse sorted)
 *
 *  KEY POINTS:
 *  - Outer loop runs n-1 times (passes)
 *  - Inner loop shrinks each pass (last i elements are already sorted)
 *  - Swap uses a temp variable (3-step: temp=a, a=b, b=temp)
 *  - After ascending sort: arr[n-1]=max, arr[n-2]=2nd, arr[n-3]=3rd
 *  - VLA: int arr[size] where size is a variable (C99 feature)
 *
 *  SYNTAX REFERENCE:
 *    for (i = 0; i < n-1; i++)         // passes
 *      for (j = 0; j < n-i-1; j++)     // comparisons per pass
 *        if (arr[j] > arr[j+1]) swap;  // ascending order
 * ============================================================
 */
#include <stdio.h>

int main() {
    int size;
    printf("Enter the number of elements: ");
    scanf("%d", &size);

    int arr[size];  /* Variable-Length Array (VLA) — C99 feature */

    /* Input elements */
    printf("Enter %d integers:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    /*
     * Bubble Sort — ascending order
     * Each pass "bubbles" the largest unsorted element to the end.
     */
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                /* Classic 3-step swap */
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    /* After ascending sort, largest elements are at the end */
    printf("\n The largest number is: %d\n", arr[size - 1]);
    printf("\n The second largest number is: %d\n", arr[size - 2]);
    printf("\n The third largest number is: %d\n", arr[size - 3]);

    return 0;
}
