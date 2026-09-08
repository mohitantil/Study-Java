/*
 * ============================================================
 *  Topic    : Double Pointers (Pointer to Pointer)
 *  File     : pointerTopointer.c
 *  Concepts : Double pointers (**), multi-level indirection,
 *             dereferencing chains, %p format specifier
 * ============================================================
 *
 *  THEORY:
 *  A pointer stores the address of a variable. A double pointer (int **)
 *  stores the address of ANOTHER pointer. This creates a chain:
 *      variable → pointer → double_pointer
 *      a (value) ← *p ← **q
 *
 *  This is essential for:
 *  - Modifying a pointer inside a function (pass pointer by reference)
 *  - Dynamic 2D arrays (array of pointers)
 *  - Linked list operations (modifying head pointer)
 *
 *  KEY POINTS:
 *  - int **q means "q is a pointer to a pointer to an int"
 *  - *q gives the value of p (which is the address of a)
 *  - **q gives the value of a (double dereference)
 *  - Use %p to print addresses (not %d or %s — those cause undefined behavior)
 *
 *  SYNTAX REFERENCE:
 *    int a = 10;
 *    int *p = &a;      // p points to a
 *    int **q = &p;     // q points to p
 *    **q == *p == a     // all equal 10
 * ============================================================
 */
#include <stdio.h>

int main() {
    int a = 10;
    int *p = &a;    /* p holds the address of a */
    int **q = &p;   /* q holds the address of p (pointer to pointer) */

    /*
     * Use %p with (void*) cast for printing addresses.
     * %d for addresses is WRONG — addresses may not fit in an int on 64-bit systems.
     * %s for addresses is DANGEROUS — it tries to read memory as a string.
     */
    printf("Address of a (via p)          : %p\n", (void *)p);
    printf("Address of p (via q)          : %p\n", (void *)q);
    printf("Value of a (via *p)           : %d\n", *p);
    printf("Value of a (via **q)          : %d\n", **q);
    printf("Address stored in q (i.e. &p) : %p\n", (void *)*q);

    return 0;
}