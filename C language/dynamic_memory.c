/*
 * ============================================================
 *  Topic    : Dynamic Memory Management — malloc, calloc, realloc, free
 *  File     : dynamic_memory.c
 *  Concepts : Heap allocation, malloc vs calloc, realloc for resizing,
 *             free for deallocation, memory leaks, dangling pointers
 * ============================================================
 *
 *  THEORY:
 *  C provides four functions for dynamic (heap) memory management:
 *
 *  | Function | Purpose                    | Initializes? |
 *  |----------|----------------------------|-------------|
 *  | malloc   | Allocate N bytes           | NO (garbage) |
 *  | calloc   | Allocate N × size bytes    | YES (zeros)  |
 *  | realloc  | Resize existing allocation | Preserves    |
 *  | free     | Release allocated memory   | N/A          |
 *
 *  All are declared in <stdlib.h>. Memory allocated on the heap persists
 *  until explicitly freed. Failing to free → memory leak.
 *
 *  KEY POINTS:
 *  - malloc(n) allocates n bytes — contents are GARBAGE (uninitialized)
 *  - calloc(count, size) allocates count*size bytes — all initialized to 0
 *  - realloc(ptr, new_size) resizes; may move data to a new location
 *  - ALWAYS check return value for NULL (allocation failure)
 *  - After free(), set pointer to NULL to avoid dangling pointer bugs
 *  - Never use memory after freeing it (use-after-free = undefined behavior)
 *
 *  SYNTAX REFERENCE:
 *    void *malloc(size_t size);
 *    void *calloc(size_t count, size_t size);
 *    void *realloc(void *ptr, size_t new_size);
 *    void free(void *ptr);
 * ============================================================
 */
#include <stdio.h>
#include <stdlib.h>  /* for malloc, calloc, realloc, free */

int main() {
    int *arr;
    int i;

    /* ─── 1. malloc example ─────────────────────────────────────── */
    /* Allocate space for 5 integers — memory is UNINITIALIZED */
    arr = (int *)malloc(5 * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    printf("Using malloc (garbage values):\n");
    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);  /* Will print random garbage values */
    }
    printf("\n");

    /* ─── 2. calloc example ─────────────────────────────────────── */
    /* calloc(count, size) — allocates AND initializes all bytes to 0 */
    int *arr2 = (int *)calloc(5, sizeof(int));
    if (arr2 == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    printf("Using calloc (initialized to zero):\n");
    for (i = 0; i < 5; i++) {
        printf("%d ", arr2[i]);  /* All zeros guaranteed */
    }
    printf("\n");

    /* ─── 3. realloc example ────────────────────────────────────── */
    /*
     * Resize arr2 from 5 to 10 integers.
     * realloc PRESERVES existing data and may move the block.
     * New elements (indices 5-9) are NOT initialized.
     */
    arr2 = (int *)realloc(arr2, 10 * sizeof(int));
    if (arr2 == NULL) {
        printf("Reallocation failed!\n");
        return 1;
    }
    printf("After realloc (size increased to 10):\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", arr2[i]);  /* First 5 preserved, rest may be garbage */
    }
    printf("\n");

    /* ─── 4. free — release all heap memory ─────────────────────── */
    free(arr);
    free(arr2);
    arr = NULL;   /* Good practice: prevent dangling pointer access */
    arr2 = NULL;

    printf("Memory freed successfully.\n");

    return 0;
}