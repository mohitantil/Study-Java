/*
 * ============================================================
 *  Topic    : Advanced Recursion — Tower of Hanoi & Merge Sort
 *  File     : 19_recursion_advanced.c
 *  Concepts : Tower of Hanoi, merge sort (divide & conquer),
 *             tail recursion, recursion vs iteration trade-offs
 * ============================================================
 *
 *  THEORY:
 *
 *  1. TOWER OF HANOI:
 *     Move n disks from source to destination using an auxiliary peg.
 *     Rules: only move one disk at a time; never place larger on smaller.
 *     Minimum moves: 2ⁿ - 1 (exponential!)
 *     Recursive insight: move n-1 disks aside, move the largest, then move n-1 back.
 *
 *  2. MERGE SORT (Divide & Conquer):
 *     1. DIVIDE array in half
 *     2. RECURSIVELY sort each half
 *     3. MERGE two sorted halves
 *     Time: O(n log n) — always (best, average, worst)
 *     Space: O(n) — needs temporary array for merging
 *
 *  3. TAIL RECURSION:
 *     A recursive call is "tail recursive" if the recursive call is the
 *     LAST operation in the function. Some compilers optimize tail calls
 *     to avoid stack frame buildup (Tail Call Optimization / TCO).
 *
 *  KEY POINTS:
 *  - Recursion adds overhead (stack frames) — iteration is faster for simple cases
 *  - Divide & conquer: split problem → solve sub-problems → combine results
 *  - Merge sort is STABLE (equal elements maintain original order)
 *  - Tower of Hanoi has no iterative shortcut — recursion is natural
 * ============================================================
 */
#include <stdio.h>

/* ─── Tower of Hanoi ────────────────────────────────────────── */
/*
 * Move n disks from 'from' to 'to' using 'aux' as auxiliary.
 * Each call prints one disk move.
 */
void towerOfHanoi(int n, char from, char to, char aux) {
    if (n == 1) {
        printf("  Move disk 1 from %c to %c\n", from, to);
        return;
    }
    /* Step 1: Move n-1 disks from source to auxiliary */
    towerOfHanoi(n - 1, from, aux, to);
    /* Step 2: Move the nth (largest) disk to destination */
    printf("  Move disk %d from %c to %c\n", n, from, to);
    /* Step 3: Move n-1 disks from auxiliary to destination */
    towerOfHanoi(n - 1, aux, to, from);
}

/* ─── Merge Sort ────────────────────────────────────────────── */

/* Merge two sorted halves: arr[l..m] and arr[m+1..r] */
void merge(int arr[], int l, int m, int r) {
    int n1 = m - l + 1;  /* Size of left half */
    int n2 = r - m;       /* Size of right half */

    /* Temporary arrays */
    int left[n1], right[n2];

    /* Copy data to temp arrays */
    for (int i = 0; i < n1; i++) left[i] = arr[l + i];
    for (int j = 0; j < n2; j++) right[j] = arr[m + 1 + j];

    /* Merge back into arr[l..r] */
    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2) {
        if (left[i] <= right[j]) {
            arr[k++] = left[i++];  /* Take from left (stable: <= not <) */
        } else {
            arr[k++] = right[j++]; /* Take from right */
        }
    }

    /* Copy remaining elements (only one of these loops will execute) */
    while (i < n1) arr[k++] = left[i++];
    while (j < n2) arr[k++] = right[j++];
}

/* Recursive merge sort: divide, sort halves, merge */
void mergeSort(int arr[], int l, int r) {
    if (l < r) {
        int m = l + (r - l) / 2;  /* Avoids overflow vs (l+r)/2 */

        mergeSort(arr, l, m);      /* Sort left half */
        mergeSort(arr, m + 1, r);  /* Sort right half */
        merge(arr, l, m, r);       /* Merge sorted halves */
    }
}

/* ─── Tail Recursion Example ────────────────────────────────── */
/* Non-tail recursive factorial (can't be optimized) */
int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);  /* Multiplication AFTER recursive call */
}

/* Tail-recursive factorial (compiler can optimize) */
int factorialTail(int n, int accumulator) {
    if (n <= 1) return accumulator;
    return factorialTail(n - 1, n * accumulator);  /* Last operation IS the call */
}

/* Helper function */
void printArr(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    /* ─── Tower of Hanoi ─── */
    printf("=== Tower of Hanoi (3 disks) ===\n");
    printf("Moves needed: 2^3 - 1 = 7\n");
    towerOfHanoi(3, 'A', 'C', 'B');  /* A=source, C=dest, B=aux */

    /* ─── Merge Sort ─── */
    printf("\n=== Merge Sort ===\n");
    int arr[] = {38, 27, 43, 3, 9, 82, 10};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Before: ");
    printArr(arr, n);

    mergeSort(arr, 0, n - 1);

    printf("After:  ");
    printArr(arr, n);

    /* ─── Tail vs Non-Tail Recursion ─── */
    printf("\n=== Tail Recursion ===\n");
    printf("factorial(5) = %d (non-tail)\n", factorial(5));
    printf("factorialTail(5, 1) = %d (tail-recursive)\n", factorialTail(5, 1));

    return 0;
}
