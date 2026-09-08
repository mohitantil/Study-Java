/*
 * ============================================================
 *  Topic    : Error Handling in C
 *  File     : 20_error_handling.c
 *  Concepts : errno, perror(), strerror(), return codes,
 *             assert(), error handling patterns
 * ============================================================
 *
 *  THEORY:
 *  C has no exceptions (no try/catch). Error handling is done via:
 *
 *  1. RETURN CODES — functions return 0 for success, non-zero for error
 *  2. errno — global variable set by library functions on error
 *  3. perror() — prints a human-readable error message
 *  4. strerror() — returns error description string for an errno value
 *  5. assert() — crashes the program if a condition is false (debugging)
 *
 *  Common errno values:
 *  | Value  | Constant | Meaning                     |
 *  |--------|----------|-----------------------------|
 *  | 2      | ENOENT   | No such file or directory   |
 *  | 13     | EACCES   | Permission denied           |
 *  | 12     | ENOMEM   | Out of memory               |
 *  | 22     | EINVAL   | Invalid argument            |
 *
 *  KEY POINTS:
 *  - errno is set ONLY on error — check function return value FIRST
 *  - Always set errno = 0 before a call if you plan to check it after
 *  - perror("prefix") prints "prefix: <error message>\n"
 *  - assert(condition) aborts if condition is false (disabled with -DNDEBUG)
 *  - Return code convention: 0 = success, -1 or positive = error
 *  - goto cleanup pattern: centralized resource cleanup on error
 *
 *  SYNTAX REFERENCE:
 *    #include <errno.h>     // for errno
 *    #include <string.h>    // for strerror()
 *    #include <assert.h>    // for assert()
 *    perror("fopen failed"); // prints "fopen failed: <reason>"
 * ============================================================
 */
#include <stdio.h>
#include <stdlib.h>
#include <errno.h>    /* errno, ENOENT, etc. */
#include <string.h>   /* strerror() */
#include <assert.h>   /* assert() */

/* ─── Function with return codes ────────────────────────────── */
/*
 * Convention: return 0 on success, negative on error.
 * This is how most C library and system functions work.
 */
int safeDivide(int a, int b, int *result) {
    if (b == 0) {
        return -1;  /* Error: division by zero */
    }
    *result = a / b;
    return 0;  /* Success */
}

/* ─── Demonstrate goto cleanup pattern ──────────────────────── */
int processFile(const char *filename) {
    FILE *fp = NULL;
    char *buffer = NULL;
    int status = -1;  /* Assume failure */

    /* Step 1: Open file */
    fp = fopen(filename, "r");
    if (fp == NULL) {
        perror("fopen");  /* Prints: "fopen: <system error message>" */
        goto cleanup;
    }

    /* Step 2: Allocate buffer */
    buffer = (char *)malloc(1024);
    if (buffer == NULL) {
        perror("malloc");
        goto cleanup;
    }

    /* Step 3: Read from file */
    if (fgets(buffer, 1024, fp) != NULL) {
        printf("First line: %s", buffer);
    }

    status = 0;  /* Success — only reached if all steps passed */

cleanup:
    /*
     * GOTO CLEANUP PATTERN:
     * All cleanup happens in one place, regardless of which step failed.
     * This prevents resource leaks (open files, allocated memory).
     */
    if (buffer) free(buffer);
    if (fp) fclose(fp);
    return status;
}

int main() {
    /* ─── errno and perror ──────────────────────────────────────── */
    printf("=== errno and perror ===\n");

    /* Try to open a non-existent file */
    errno = 0;  /* Reset errno before the call */
    FILE *fp = fopen("nonexistent_file.txt", "r");

    if (fp == NULL) {
        printf("errno = %d\n", errno);
        printf("strerror(errno) = \"%s\"\n", strerror(errno));
        perror("fopen");  /* Prints: "fopen: No such file or directory" */
    } else {
        fclose(fp);
    }

    /* ─── Return code pattern ───────────────────────────────────── */
    printf("\n=== Return Code Pattern ===\n");

    int result;
    int err = safeDivide(10, 3, &result);
    if (err == 0) {
        printf("10 / 3 = %d (success)\n", result);
    }

    err = safeDivide(10, 0, &result);
    if (err != 0) {
        printf("10 / 0 = ERROR (division by zero)\n");
    }

    /* ─── assert() — debug-time checks ──────────────────────────── */
    printf("\n=== assert() ===\n");
    int x = 42;
    assert(x == 42);  /* Passes — no output */
    printf("assert(x == 42) passed\n");

    /*
     * assert(x == 0);  ← Would ABORT the program with:
     *   "Assertion failed: x == 0, file ..., line ..."
     *
     * Compile with -DNDEBUG to disable all asserts in production.
     */
    printf("(assert is disabled with -DNDEBUG compiler flag)\n");

    /* ─── goto cleanup pattern ──────────────────────────────────── */
    printf("\n=== goto cleanup pattern ===\n");

    /* Try with a non-existent file */
    printf("Attempt 1 (bad file):\n");
    int status = processFile("nonexistent_xyz.txt");
    printf("Status: %d (%s)\n\n", status, status == 0 ? "success" : "failure");

    /* Create a test file and try again */
    fp = fopen("test_error_handling.txt", "w");
    if (fp) {
        fprintf(fp, "This is a test file for error handling.\n");
        fclose(fp);
    }

    printf("Attempt 2 (valid file):\n");
    status = processFile("test_error_handling.txt");
    printf("Status: %d (%s)\n", status, status == 0 ? "success" : "failure");

    return 0;
}
