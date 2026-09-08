/*
 * ============================================================
 *  Topic    : Function Pointers & Callbacks
 *  File     : 11_function_pointers.c
 *  Concepts : Function pointer syntax, callbacks, qsort()
 *             with custom comparator, array of function pointers
 * ============================================================
 *
 *  THEORY:
 *  A function pointer stores the address of a function. This allows:
 *  - Passing functions as arguments (callbacks)
 *  - Building dispatch tables (array of function pointers)
 *  - Implementing strategy pattern and event handlers
 *
 *  Declaration syntax:
 *    return_type (*pointer_name)(parameter_types);
 *
 *  Example: int (*fp)(int, int) → a pointer to a function that
 *  takes two ints and returns an int.
 *
 *  KEY POINTS:
 *  - Function name without () is already its address (no & needed)
 *  - qsort() from <stdlib.h> uses a function pointer as comparator
 *  - typedef makes function pointer types much more readable
 *  - Callbacks enable writing generic, reusable code
 *
 *  SYNTAX REFERENCE:
 *    int (*fptr)(int, int) = &add;   // declare + assign
 *    int result = fptr(3, 5);        // call through pointer
 *    // OR: int result = (*fptr)(3, 5);
 * ============================================================
 */
#include <stdio.h>
#include <stdlib.h>  /* for qsort */

/* ─── Simple functions to point to ──────────────────────────── */
int add(int a, int b) { return a + b; }
int subtract(int a, int b) { return a - b; }
int multiply(int a, int b) { return a * b; }

/* ─── Comparator for qsort (ascending order) ────────────────── */
/*
 * qsort comparator must return:
 *   negative if a < b
 *   0        if a == b
 *   positive if a > b
 */
int compareAsc(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

/* Comparator for descending order */
int compareDesc(const void *a, const void *b) {
    return (*(int *)b - *(int *)a);
}

/* ─── Callback: a function that accepts a function pointer ──── */
/* typedef makes the function pointer type readable */
typedef int (*Operation)(int, int);

void applyOperation(int x, int y, Operation op, const char *name) {
    printf("%s(%d, %d) = %d\n", name, x, y, op(x, y));
}

int main() {
    /* ─── Basic function pointer usage ──────────────────────────── */
    printf("=== Function Pointers ===\n");

    int (*fp)(int, int);  /* Declare a function pointer */
    fp = add;             /* Assign address of add (no & needed) */

    printf("Through pointer: fp(10, 5) = %d\n", fp(10, 5));

    fp = subtract;  /* Reassign to a different function */
    printf("Through pointer: fp(10, 5) = %d\n", fp(10, 5));

    /* ─── Callbacks ─────────────────────────────────────────────── */
    printf("\n=== Callbacks ===\n");
    applyOperation(10, 3, add, "add");
    applyOperation(10, 3, subtract, "subtract");
    applyOperation(10, 3, multiply, "multiply");

    /* ─── Array of function pointers (dispatch table) ───────────── */
    printf("\n=== Dispatch Table ===\n");
    Operation ops[] = {add, subtract, multiply};
    const char *names[] = {"add", "subtract", "multiply"};

    for (int i = 0; i < 3; i++) {
        printf("%s(8, 4) = %d\n", names[i], ops[i](8, 4));
    }

    /* ─── qsort() with function pointer comparator ──────────────── */
    printf("\n=== qsort() with callbacks ===\n");
    int arr[] = {42, 15, 8, 99, 23, 4, 71};
    int n = sizeof(arr) / sizeof(arr[0]);

    qsort(arr, n, sizeof(int), compareAsc);
    printf("Ascending:  ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);

    qsort(arr, n, sizeof(int), compareDesc);
    printf("\nDescending: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
