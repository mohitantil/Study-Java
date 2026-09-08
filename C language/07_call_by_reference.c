/*
 * ============================================================
 *  Topic    : Call by Reference (Pass by Pointer)
 *  File     : 07_call_by_reference.c
 *  Concepts : Pass by pointer, & (address-of), * (dereference),
 *             swap function, modifying caller's variables
 * ============================================================
 *
 *  THEORY:
 *  C does NOT have true "call by reference" like C++. Instead, we
 *  SIMULATE it by passing POINTERS (addresses) to variables.
 *
 *  Call by VALUE:  function gets a COPY → cannot modify original
 *  Call by POINTER: function gets the ADDRESS → CAN modify original
 *
 *  How it works:
 *  1. Caller passes &variable (the address)
 *  2. Function receives it as a pointer: int *ptr
 *  3. Function uses *ptr to read/write the original variable
 *
 *  KEY POINTS:
 *  - & gives the address of a variable
 *  - * dereferences a pointer (accesses value at address)
 *  - This is how scanf works: scanf("%d", &num) — passes address
 *  - The classic SWAP function requires pointers to work correctly
 *  - Arrays are always passed by reference (array name = pointer)
 *
 *  SYNTAX REFERENCE:
 *    void modify(int *ptr) { *ptr = 42; }  // definition
 *    modify(&variable);                    // call
 * ============================================================
 */
#include <stdio.h>

/* ─── WRONG: Swap using call by value (doesn't work!) ───────── */
void swapWrong(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    /* Only swaps LOCAL copies — originals are unchanged! */
    printf("  Inside swapWrong: a=%d, b=%d\n", a, b);
}

/* ─── RIGHT: Swap using pointers (call by reference) ────────── */
void swapRight(int *a, int *b) {
    int temp = *a;  /* Read value at address a */
    *a = *b;        /* Write value at address b into address a */
    *b = temp;      /* Write saved value into address b */
    printf("  Inside swapRight: *a=%d, *b=%d\n", *a, *b);
}

/* ─── Practical use: function that returns multiple values ──── */
void divide(int dividend, int divisor, int *quotient, int *remainder) {
    *quotient = dividend / divisor;
    *remainder = dividend % divisor;
    /* Both results written to caller's variables via pointers */
}

int main() {
    /* ─── Demonstrate failed swap (call by value) ─── */
    printf("=== Call by Value (swap fails) ===\n");
    int x = 10, y = 20;
    printf("Before: x=%d, y=%d\n", x, y);
    swapWrong(x, y);
    printf("After:  x=%d, y=%d (NOT swapped!)\n\n", x, y);

    /* ─── Demonstrate working swap (call by pointer) ─── */
    printf("=== Call by Pointer (swap works) ===\n");
    printf("Before: x=%d, y=%d\n", x, y);
    swapRight(&x, &y);  /* Pass ADDRESSES of x and y */
    printf("After:  x=%d, y=%d (swapped!)\n\n", x, y);

    /* ─── Returning multiple values via pointers ─── */
    printf("=== Multiple return values ===\n");
    int q, r;
    divide(17, 5, &q, &r);  /* q and r are modified by the function */
    printf("17 / 5 = %d remainder %d\n", q, r);

    return 0;
}
