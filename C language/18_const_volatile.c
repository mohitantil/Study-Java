/*
 * ============================================================
 *  Topic    : const and volatile Qualifiers
 *  File     : 18_const_volatile.c
 *  Concepts : const correctness, const with pointers,
 *             volatile for hardware/signals, combined qualifiers
 * ============================================================
 *
 *  THEORY:
 *  Type qualifiers add constraints to variables:
 *
 *  const — value cannot be modified after initialization.
 *  volatile — value may change unexpectedly (hardware, ISR, threads).
 *
 *  const with pointers (read right-to-left):
 *  | Declaration             | Meaning                           |
 *  |------------------------|-----------------------------------|
 *  | const int *p           | Pointer to const int (can't change *p) |
 *  | int *const p           | Const pointer to int (can't change p)  |
 *  | const int *const p     | Both const (can't change either)       |
 *
 *  KEY POINTS:
 *  - const makes code safer — prevents accidental modification
 *  - const parameters tell callers "I won't modify your data"
 *  - const is checked at COMPILE time (not runtime)
 *  - volatile tells the compiler: "DON'T optimize this away"
 *  - volatile is used for: memory-mapped I/O, signal handlers,
 *    variables shared between threads (though not sufficient alone)
 *  - const volatile: value can change externally but code won't modify it
 *    (common for read-only hardware registers)
 *
 *  SYNTAX REFERENCE:
 *    const int MAX = 100;              // constant variable
 *    const int *ptr = &x;             // pointer to constant
 *    int *const ptr = &x;             // constant pointer
 *    volatile int flag;               // may change unexpectedly
 *    const volatile int *reg = 0xFF;  // read-only hardware register
 * ============================================================
 */
#include <stdio.h>

/* ─── const parameters — promise not to modify ──────────────── */
void printArray(const int arr[], int size) {
    /* arr is const — we can READ but NOT write: arr[0] = 5 would error */
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

/* Returns the length of a const string (doesn't modify it) */
int myStrLen(const char *str) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

int main() {
    /* ─── const variables ───────────────────────────────────────── */
    printf("=== const variables ===\n");

    const int MAX_SIZE = 100;
    const double PI = 3.14159265;

    printf("MAX_SIZE = %d\n", MAX_SIZE);
    printf("PI = %.8f\n", PI);
    /* MAX_SIZE = 200;  ← COMPILE ERROR: assignment to const variable */

    /* ─── const with pointers ───────────────────────────────────── */
    printf("\n=== const with pointers ===\n");

    int x = 10, y = 20;

    /* 1. Pointer to const int: can change WHERE it points, not the VALUE */
    const int *ptr1 = &x;
    printf("*ptr1 = %d\n", *ptr1);
    /* *ptr1 = 50;   ← ERROR: can't modify value through ptr1 */
    ptr1 = &y;        /* OK: can change which variable it points to */
    printf("*ptr1 = %d (now points to y)\n", *ptr1);

    /* 2. Const pointer to int: can change VALUE, not WHERE it points */
    int *const ptr2 = &x;
    *ptr2 = 50;        /* OK: can modify value */
    printf("x = %d (modified through ptr2)\n", x);
    /* ptr2 = &y;     ← ERROR: can't change where ptr2 points */

    /* 3. Const pointer to const int: can't change either */
    const int *const ptr3 = &y;
    printf("*ptr3 = %d (fully const)\n", *ptr3);
    /* *ptr3 = 30;    ← ERROR */
    /* ptr3 = &x;     ← ERROR */

    /* ─── const in function parameters ──────────────────────────── */
    printf("\n=== const parameters ===\n");
    int nums[] = {1, 2, 3, 4, 5};
    printf("Array: ");
    printArray(nums, 5);  /* Safe: function can't modify our array */

    const char *msg = "Hello, const!";
    printf("String length of \"%s\" = %d\n", msg, myStrLen(msg));

    /* ─── volatile ──────────────────────────────────────────────── */
    printf("\n=== volatile ===\n");
    /*
     * volatile tells the compiler: "This variable may be changed
     * by something outside the program (hardware, ISR, another thread).
     * Do NOT optimize away reads or cache the value in a register."
     */
    volatile int sensorValue = 0;

    /*
     * Without volatile, the compiler might optimize this loop:
     *   while (sensorValue == 0) { }  // compiler might skip re-reading
     *
     * With volatile, the compiler reads sensorValue from memory each time.
     */
    printf("volatile sensorValue = %d\n", sensorValue);
    printf("(In real code, sensorValue would be updated by hardware/ISR)\n");

    /* ─── const volatile (read-only hardware register) ──────────── */
    printf("\n=== const volatile ===\n");
    /*
     * const volatile: "I won't change it, but it might change on its own"
     * Typical use: reading a hardware status register
     *
     * const volatile int *statusReg = (const volatile int *)0xFF200000;
     * int status = *statusReg;  // reads hardware register
     */
    printf("const volatile: used for read-only hardware registers\n");

    return 0;
}
