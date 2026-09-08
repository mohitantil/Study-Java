/*
 * ============================================================
 *  Topic    : Control Flow Statements — Complete Guide
 *  File     : 05_control_flow.c
 *  Concepts : if/else, switch, for, while, do-while,
 *             break, continue, goto, nested loops
 * ============================================================
 *
 *  THEORY:
 *  Control flow determines the order in which statements execute.
 *
 *  CONDITIONAL:
 *  - if / else if / else — multi-way branching
 *  - switch-case — efficient multi-way on a single integer/char value
 *
 *  LOOPS:
 *  - for     — known iteration count (entry-controlled)
 *  - while   — unknown count, check BEFORE (entry-controlled)
 *  - do-while — unknown count, check AFTER (exit-controlled, runs at least once)
 *
 *  JUMP:
 *  - break    — exit the innermost loop or switch
 *  - continue — skip to the next iteration
 *  - goto     — jump to a labeled statement (generally AVOID)
 *  - return   — exit the current function
 *
 *  KEY POINTS:
 *  - do-while ALWAYS executes the body at least once
 *  - for(;;) is an infinite loop (all 3 parts optional)
 *  - break in nested loops only breaks the INNER loop
 *  - goto can create spaghetti code — use only for error cleanup
 * ============================================================
 */
#include <stdio.h>

int main() {
    /* ─── if / else if / else ───────────────────────────────────── */
    printf("=== if / else if / else ===\n");
    int score = 75;

    if (score >= 90) {
        printf("Grade: A\n");
    } else if (score >= 80) {
        printf("Grade: B\n");
    } else if (score >= 70) {
        printf("Grade: C\n");  /* This executes (75 >= 70) */
    } else if (score >= 60) {
        printf("Grade: D\n");
    } else {
        printf("Grade: F\n");
    }

    /* ─── switch-case ───────────────────────────────────────────── */
    printf("\n=== switch-case ===\n");
    int day = 3;

    switch (day) {
        case 1: printf("Monday\n"); break;
        case 2: printf("Tuesday\n"); break;
        case 3: printf("Wednesday\n"); break;  /* This matches */
        case 4: printf("Thursday\n"); break;
        case 5: printf("Friday\n"); break;
        default: printf("Weekend\n");
    }

    /* ─── for loop ──────────────────────────────────────────────── */
    printf("\n=== for loop (1 to 5) ===\n");
    /*
     * for(initialization; condition; update)
     * Executes: init → check → body → update → check → body → ...
     */
    for (int i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    /* ─── while loop ────────────────────────────────────────────── */
    printf("\n=== while loop (countdown) ===\n");
    int count = 5;
    while (count > 0) {
        printf("%d ", count);
        count--;
    }
    printf("Liftoff!\n");

    /* ─── do-while loop ─────────────────────────────────────────── */
    printf("\n=== do-while (runs at least once) ===\n");
    int num = 0;
    do {
        printf("This runs even though num = %d (condition is false)\n", num);
        num++;
    } while (num > 100);  /* Condition is false, but body ran once */

    /* ─── break — exit a loop early ─────────────────────────────── */
    printf("\n=== break ===\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 6) {
            printf("(breaking at %d)\n", i);
            break;  /* Exits the for loop entirely */
        }
        printf("%d ", i);
    }

    /* ─── continue — skip current iteration ─────────────────────── */
    printf("\n=== continue (skip even numbers) ===\n");
    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0) {
            continue;  /* Skip the rest of this iteration */
        }
        printf("%d ", i);  /* Only odd numbers printed */
    }
    printf("\n");

    /* ─── goto — jump to a label (use sparingly!) ───────────────── */
    printf("\n=== goto (error cleanup pattern) ===\n");
    int error = 1;
    if (error) {
        goto cleanup;  /* Jump to the cleanup label */
    }
    printf("This won't print\n");

cleanup:  /* Label — a valid target for goto */
    printf("Cleanup reached via goto\n");

    /* ─── Nested loops with labeled break ───────────────────────── */
    printf("\n=== Nested loop (3x3 grid) ===\n");
    for (int row = 1; row <= 3; row++) {
        for (int col = 1; col <= 3; col++) {
            printf("(%d,%d) ", row, col);
        }
        printf("\n");
    }

    return 0;
}
