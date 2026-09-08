/*
 * ============================================================
 *  Topic    : Pointer Arithmetic — Subtraction & Array Relationships
 *  File     : operatoronPointers.c
 *  Concepts : Pointer subtraction, array-pointer duality,
 *             dereferencing, pointer arithmetic rules
 * ============================================================
 *
 *  THEORY:
 *  Pointers in C hold memory addresses. When you subtract two pointers
 *  of the same type, the result is the NUMBER OF ELEMENTS between them
 *  (not the byte difference). Pointer arithmetic is type-aware:
 *  incrementing an int* moves it by sizeof(int) bytes.
 *
 *  KEY POINTS:
 *  - *p dereferences a pointer → gives the VALUE at that address
 *  - &a[i] gives the ADDRESS of element a[i]
 *  - (p2 - p1) gives the element count between two pointers
 *  - *p2 - *p1 gives the difference of VALUES (not addresses)
 *  - Array name 'a' decays to a pointer to its first element (&a[0])
 *
 *  SYNTAX REFERENCE:
 *    int *ptr = &variable;    // pointer declaration + initialization
 *    *ptr                     // dereference — get value at address
 *    ptr2 - ptr1              // pointer difference (element count)
 * ============================================================
 */
#include <stdio.h>

int main() {
    int a[5] = {1, 23, 4, 5, 6};

    int *p1 = &a[1];  /* p1 points to a[1] which is 23 */
    int *p2 = &a[4];  /* p2 points to a[4] which is 6  */

    /*
     * *p2 - *p1 = value at p2 minus value at p1 = 6 - 23 = -17
     * NOTE: This is VALUE subtraction, not pointer subtraction.
     * Pointer subtraction would be: (p2 - p1) = 3 (3 elements apart)
     */
    printf("The difference between the values is: %d\n", *p2 - *p1);
    printf("The element distance between pointers is: %td\n", p2 - p1);

    return 0;
}
