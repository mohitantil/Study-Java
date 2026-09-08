/*
 * ============================================================
 *  Topic    : Pointers Fundamentals
 *  File     : 10_pointers_basics.c
 *  Concepts : Pointer declaration, & (address-of), * (dereference),
 *             pointer types, NULL, %p format, pointer arithmetic
 * ============================================================
 *
 *  THEORY:
 *  A pointer is a variable that stores a MEMORY ADDRESS instead of
 *  a direct value. Pointers are fundamental to C and enable:
 *  - Dynamic memory allocation (malloc/free)
 *  - Passing by reference (modifying caller's variables)
 *  - Building data structures (linked lists, trees)
 *  - Array manipulation (pointer arithmetic)
 *
 *  Visualization:
 *    int x = 42;
 *    int *ptr = &x;
 *
 *    Variable:  x         ptr
 *    Value:     42        0x7ffc0014
 *    Address:   0x7ffc0014   0x7ffc0020
 *               ↑_____________|
 *               ptr "points to" x
 *
 *  KEY POINTS:
 *  - int *ptr declares a pointer to an int
 *  - &x gives the address of x (& = "address-of" operator)
 *  - *ptr gives the value at the address ptr holds (* = "dereference")
 *  - Pointer TYPE must match what it points to (int* for int, etc.)
 *  - NULL pointer = points to nothing (address 0) — always check!
 *  - Pointer arithmetic: ptr+1 moves by sizeof(pointed_type) bytes
 *  - void* is a "generic" pointer — can point to any type
 *
 *  SYNTAX REFERENCE:
 *    int *ptr;           // declaration
 *    ptr = &variable;    // assign address
 *    *ptr = value;       // write through pointer
 *    value = *ptr;       // read through pointer
 * ============================================================
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    /* ─── Basic Pointer Usage ───────────────────────────────────── */
    printf("=== Basic Pointer ===\n");

    int x = 42;
    int *ptr = &x;  /* ptr stores the ADDRESS of x */

    printf("x       = %d\n", x);
    printf("&x      = %p  (address of x)\n", (void *)&x);
    printf("ptr     = %p  (pointer holds address of x)\n", (void *)ptr);
    printf("*ptr    = %d  (dereferencing: value at the address)\n", *ptr);

    /* ─── Modifying via pointer ─────────────────────────────────── */
    printf("\n=== Modify through pointer ===\n");
    *ptr = 100;  /* Changes x through the pointer! */
    printf("After *ptr = 100: x = %d\n", x);

    /* ─── Pointer to different types ────────────────────────────── */
    printf("\n=== Pointer types ===\n");
    float f = 3.14f;
    float *fptr = &f;
    printf("float value: %.2f (via *fptr)\n", *fptr);

    char c = 'Z';
    char *cptr = &c;
    printf("char value:  '%c' (via *cptr)\n", *cptr);

    /* ─── NULL pointer ──────────────────────────────────────────── */
    printf("\n=== NULL pointer ===\n");
    int *nullPtr = NULL;  /* Points to nothing */
    printf("nullPtr = %p\n", (void *)nullPtr);

    /* ALWAYS check for NULL before dereferencing! */
    if (nullPtr != NULL) {
        printf("Value: %d\n", *nullPtr);
    } else {
        printf("Cannot dereference NULL pointer!\n");
    }

    /* ─── Pointer Arithmetic ────────────────────────────────────── */
    printf("\n=== Pointer Arithmetic ===\n");
    int arr[] = {10, 20, 30, 40, 50};
    int *p = arr;  /* Points to arr[0] */

    /*
     * ptr + 1 doesn't add 1 byte — it adds sizeof(int) bytes!
     * This is why pointer arithmetic is type-aware.
     */
    for (int i = 0; i < 5; i++) {
        printf("*(p + %d) = %d  (address: %p)\n", i, *(p + i), (void *)(p + i));
    }

    /* ─── Pointer vs Array Syntax ───────────────────────────────── */
    printf("\n=== arr[i] is syntactic sugar for *(arr + i) ===\n");
    printf("arr[2] = %d\n", arr[2]);
    printf("*(arr + 2) = %d  (equivalent!)\n", *(arr + 2));
    printf("2[arr] = %d  (bizarre but valid: *(2 + arr))\n", 2 [arr]);

    return 0;
}
