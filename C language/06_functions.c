/*
 * ============================================================
 *  Topic    : Functions in C — Declaration, Definition & Call by Value
 *  File     : 06_functions.c
 *  Concepts : Function declaration (prototype), definition, call
 *             by value, void functions, return types, scope
 * ============================================================
 *
 *  THEORY:
 *  A function is a reusable block of code that performs a specific task.
 *
 *  Structure:
 *    return_type function_name(parameters) {
 *        // body
 *        return value;  // omit for void
 *    }
 *
 *  Three steps:
 *  1. DECLARATION (prototype) — tells compiler the function exists
 *  2. DEFINITION — the actual implementation
 *  3. CALL — invoking the function
 *
 *  KEY POINTS:
 *  - C uses CALL BY VALUE — function gets a COPY of the argument
 *  - Modifying the copy does NOT affect the original variable
 *  - void means the function returns nothing
 *  - Prototypes allow calling functions before their definition
 *  - Parameters are LOCAL to the function (destroyed when it returns)
 *  - Functions can return only ONE value (use pointers/structs for more)
 *  - Recursive functions call themselves (see factorial_recursion.c)
 *
 *  SYNTAX REFERENCE:
 *    int add(int a, int b);     // prototype (declaration)
 *    int add(int a, int b) {    // definition
 *        return a + b;
 *    }
 *    int result = add(3, 5);    // call
 * ============================================================
 */
#include <stdio.h>

/* ─── Function Prototypes (Declarations) ────────────────────── */
/* These tell the compiler what functions exist, BEFORE main() */
int add(int a, int b);
float average(float x, float y, float z);
void greet(char name[]);
void tryToModify(int x);

/* ─── main() ────────────────────────────────────────────────── */
int main() {
    /* ─── Calling a function that returns a value ─── */
    printf("=== Functions with return values ===\n");
    int sum = add(10, 20);
    printf("add(10, 20) = %d\n", sum);

    float avg = average(85.0, 90.5, 78.0);
    printf("average(85.0, 90.5, 78.0) = %.2f\n", avg);

    /* ─── Calling a void function (no return value) ─── */
    printf("\n=== Void function ===\n");
    greet("Mohit");

    /* ─── Call by Value demonstration ─── */
    printf("\n=== Call by Value ===\n");
    int myVar = 100;
    printf("Before tryToModify: myVar = %d\n", myVar);
    tryToModify(myVar);  /* Passes a COPY of myVar */
    printf("After tryToModify:  myVar = %d (unchanged!)\n", myVar);
    /*
     * myVar is still 100 because C uses call-by-value.
     * The function received a COPY, not the original.
     * To modify the original, use pointers (see 07_call_by_reference.c)
     */

    return 0;
}

/* ─── Function Definitions ──────────────────────────────────── */

/* Returns the sum of two integers */
int add(int a, int b) {
    return a + b;
}

/* Returns the average of three floats */
float average(float x, float y, float z) {
    return (x + y + z) / 3.0f;
}

/* void — performs an action but returns nothing */
void greet(char name[]) {
    printf("Hello, %s! Welcome to C programming.\n", name);
    /* No return statement needed (or use 'return;' with no value) */
}

/* Demonstrates that modifying a parameter does NOT affect the caller */
void tryToModify(int x) {
    x = 999;  /* Only modifies the LOCAL copy */
    printf("Inside tryToModify: x = %d\n", x);
}
