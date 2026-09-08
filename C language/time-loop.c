/*
 * ============================================================
 *  Topic    : Measuring Execution Time with <time.h>
 *  File     : time-loop.c
 *  Concepts : clock(), CLOCKS_PER_SEC, CPU time measurement,
 *             benchmarking, empty loop optimization
 * ============================================================
 *
 *  THEORY:
 *  clock() returns the CPU time consumed by the program in "clock ticks".
 *  Dividing by CLOCKS_PER_SEC converts ticks to seconds. This measures
 *  CPU time (not wall-clock time) — I/O waits and sleep don't count.
 *
 *  KEY POINTS:
 *  - clock() returns clock_t (defined in <time.h>)
 *  - CLOCKS_PER_SEC is platform-defined (typically 1000 on Windows)
 *  - elapsed = (end - start) / CLOCKS_PER_SEC  gives seconds
 *  - Empty loops may be optimized away by compilers at -O2/-O3
 *  - For wall-clock time, use time() or platform-specific APIs
 *  - Cast to double before division to avoid integer truncation
 *
 *  SYNTAX REFERENCE:
 *    clock_t start = clock();
 *    // ... code to benchmark ...
 *    clock_t end = clock();
 *    double seconds = (double)(end - start) / CLOCKS_PER_SEC;
 * ============================================================
 */
#include <stdio.h>
#include <time.h>

int main(void) {
    const int iterations = 100000;

    /* Record the CPU time BEFORE the loop */
    clock_t start = clock();

    /*
     * An empty loop — just increments the counter.
     * The semicolon ';' is the null statement (empty body).
     * NOTE: Compilers with optimization (-O2) may remove this entirely!
     */
    for (int i = 0; i < iterations; ++i) {
        ;  /* Empty body — just counting iterations */
    }

    /* Record the CPU time AFTER the loop */
    clock_t end = clock();

    /*
     * Calculate elapsed time in seconds:
     * Cast to double FIRST to get fractional seconds.
     * Without the cast, integer division would truncate to 0.
     */
    double elapsed_seconds = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Loop iterations: %d\n", iterations);
    printf("Time taken: %.6f seconds\n", elapsed_seconds);

    return 0;
}
