/*
 * ============================================================
 *  Topic    : Storage Classes in C
 *  File     : 17_storage_classes.c
 *  Concepts : auto, register, static, extern — scope, lifetime,
 *             linkage, default initialization
 * ============================================================
 *
 *  THEORY:
 *  Storage classes define four properties of a variable:
 *  1. SCOPE     — where the variable is visible
 *  2. LIFETIME  — how long the variable exists in memory
 *  3. LINKAGE   — whether the variable is visible across files
 *  4. DEFAULT INIT — what value it gets if not initialized
 *
 *  | Class    | Scope      | Lifetime   | Default | Where      |
 *  |----------|------------|------------|---------|------------|
 *  | auto     | Local      | Function   | Garbage | Stack      |
 *  | register | Local      | Function   | Garbage | CPU register|
 *  | static   | Local/File | Program    | 0       | Data segment|
 *  | extern   | Global     | Program    | 0       | Data segment|
 *
 *  KEY POINTS:
 *  - auto: default for local variables (rarely written explicitly)
 *  - register: HINT to store in CPU register (compiler may ignore)
 *    Cannot take address of register variable (&regVar is illegal)
 *  - static local: retains value between function calls
 *  - static global/function: visible only in THIS file (internal linkage)
 *  - extern: declares a variable defined in ANOTHER file
 *  - Global variables are implicitly extern (can be accessed from other files)
 *
 *  SYNTAX REFERENCE:
 *    auto int x;        // explicit auto (rarely used)
 *    register int i;    // hint for CPU register
 *    static int count;  // persists between calls
 *    extern int shared; // defined elsewhere
 * ============================================================
 */
#include <stdio.h>

/* ─── Global variable (extern by default) ───────────────────── */
int globalVar = 100;  /* Visible to all functions in this file */
/* In another file: extern int globalVar; to access it */

/* ─── Static global: file scope only ────────────────────────── */
static int fileOnlyVar = 42;  /* CANNOT be accessed from other files */

/* ─── Demonstrate static local variable ─────────────────────── */
void counter() {
    /*
     * Static local: initialized ONCE (at program start), retains value
     * between calls. Unlike normal locals, it's NOT reset each call.
     */
    static int count = 0;  /* Initialized only once! */
    count++;
    printf("  counter() called %d time(s)\n", count);
}

/* ─── Demonstrate auto (default local) ──────────────────────── */
void autoDemo() {
    auto int x = 10;  /* 'auto' is the default — rarely written explicitly */
    printf("  auto variable x = %d\n", x);
    /* x is destroyed when this function returns */
}

int main() {
    /* ─── auto (default local) ──────────────────────────────────── */
    printf("=== auto (default local) ===\n");
    autoDemo();

    /* ─── static local — persists between calls ─────────────────── */
    printf("\n=== static local ===\n");
    counter();  /* count = 1 */
    counter();  /* count = 2 */
    counter();  /* count = 3 */
    /* count remembers its value between calls! */

    /* ─── register ──────────────────────────────────────────────── */
    printf("\n=== register (loop optimization hint) ===\n");
    register int i;  /* Hint: store in CPU register for speed */
    int sum = 0;
    for (i = 1; i <= 100; i++) {
        sum += i;
    }
    printf("  Sum of 1 to 100 = %d\n", sum);
    /* Note: &i would be ILLEGAL — can't take address of register var */

    /* ─── Global variable ───────────────────────────────────────── */
    printf("\n=== Global variable ===\n");
    printf("  globalVar = %d\n", globalVar);
    globalVar = 200;  /* Modify from any function */
    printf("  globalVar (modified) = %d\n", globalVar);

    /* ─── static global (file scope) ────────────────────────────── */
    printf("\n=== static global (file scope only) ===\n");
    printf("  fileOnlyVar = %d\n", fileOnlyVar);
    printf("  (This variable cannot be accessed from other .c files)\n");

    /* ─── Default initialization ────────────────────────────────── */
    printf("\n=== Default Initialization ===\n");
    static int staticDefault;  /* Automatically 0 */
    int autoDefault;           /* GARBAGE — uninitialized! */
    printf("  static int (uninitialized) = %d (always 0)\n", staticDefault);
    printf("  auto int (uninitialized) = %d (garbage!)\n", autoDefault);

    return 0;
}
