/*
 * ============================================================
 *  Topic    : Dynamic Arrays with malloc()
 *  File     : arrayInC.c
 *  Concepts : malloc(), dynamic memory allocation, NULL check,
 *             free(), heap vs stack, sizeof operator
 * ============================================================
 *
 *  THEORY:
 *  In C, arrays can be allocated on the stack (fixed size, known at
 *  compile time) or on the heap (dynamic size, using malloc/calloc).
 *  malloc(size) allocates 'size' bytes of UNINITIALIZED memory on the
 *  heap and returns a void* pointer. If allocation fails, it returns NULL.
 *
 *  KEY POINTS:
 *  - malloc() returns void* — cast to the desired pointer type
 *  - ALWAYS check if malloc returned NULL (out of memory)
 *  - ALWAYS free() heap memory when done to prevent memory leaks
 *  - sizeof(type) returns the size in bytes of a type
 *  - Heap memory persists until explicitly freed (unlike stack)
 *
 *  SYNTAX REFERENCE:
 *    void *malloc(size_t size);           // allocate size bytes
 *    void free(void *ptr);               // release allocated memory
 *    int *arr = (int*)malloc(n * sizeof(int));  // typical pattern
 * ============================================================
 */
#include <stdio.h>
#include <stdlib.h>  /* Required for malloc() and free() */

int main() {
    int size;
    printf("Enter size of the array: ");
    scanf("%d", &size);

    /*
     * Allocate 'size' integers on the heap.
     * sizeof(int) ensures correct byte count regardless of platform.
     * The (int*) cast converts void* to int* (required in C++, good practice in C).
     */
    int *arr = (int *)malloc(size * sizeof(int));

    /* Always validate — malloc returns NULL if system is out of memory */
    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;  /* Non-zero exit code indicates error */
    }

    /* Read values from user into the dynamically allocated array */
    for (int j = 0; j < size; j++) {
        printf("Enter value %d: ", j + 1);  /* Fixed: was missing argument for %d */
        scanf("%d", &arr[j]);
    }

    /* Display the array contents */
    for (int i = 0; i < size; i++) {
        printf("array[%d] = %d\n", i, arr[i]);
    }

    /*
     * CRITICAL: Always free heap memory when done.
     * Failing to free causes a "memory leak" — the memory stays
     * allocated until the program exits.
     */
    free(arr);

    return 0;
}
