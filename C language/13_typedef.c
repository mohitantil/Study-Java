/*
 * ============================================================
 *  Topic    : typedef — Type Aliases for Readability
 *  File     : 13_typedef.c
 *  Concepts : typedef with primitives, structs, function pointers,
 *             readability improvements, portability
 * ============================================================
 *
 *  THEORY:
 *  typedef creates an ALIAS (alternate name) for an existing type.
 *  It does NOT create a new type — it's purely for readability.
 *
 *  Common uses:
 *  1. Simplifying struct declarations (no need to write 'struct' each time)
 *  2. Making function pointer types readable
 *  3. Creating platform-portable type aliases (uint32_t, size_t)
 *  4. Self-documenting code (typedef int ErrorCode;)
 *
 *  KEY POINTS:
 *  - typedef doesn't create a new type — just an alias
 *  - After typedef, use the alias like any other type name
 *  - Convention: capitalize typedef names (Point, String, etc.)
 *  - <stdint.h> uses typedef for: int8_t, uint16_t, int32_t, etc.
 *  - typedef vs #define: typedef is type-safe and scoped; #define is not
 *
 *  SYNTAX REFERENCE:
 *    typedef existing_type AliasName;
 *    typedef struct { int x; int y; } Point;  // struct + typedef
 *    typedef int (*Comparator)(const void*, const void*);  // func ptr
 * ============================================================
 */
#include <stdio.h>
#include <string.h>

/* ─── 1. typedef with primitives ─────────────────────────────── */
typedef unsigned int uint;
typedef unsigned long ulong;
typedef char* String;  /* String is now an alias for char* */

/* ─── 2. typedef with structs (most common use) ──────────────── */
/* Without typedef: must write 'struct Point' every time */
/* With typedef: just write 'Point' */
typedef struct {
    float x;
    float y;
} Point;

typedef struct {
    char name[50];
    int age;
    float gpa;
} Student;

/* ─── 3. typedef with function pointers ──────────────────────── */
/* Without typedef: int (*operation)(int, int)  — hard to read */
/* With typedef: Operation — much cleaner */
typedef int (*Operation)(int, int);

int add(int a, int b) { return a + b; }
int mul(int a, int b) { return a * b; }

/* ─── 4. Self-documenting types ──────────────────────────────── */
typedef int ErrorCode;     /* Makes intent clear */
typedef int Boolean;       /* Before C99's _Bool / stdbool.h */
#define TRUE 1
#define FALSE 0

ErrorCode processData(int data) {
    if (data < 0) return -1;  /* Error */
    return 0;                  /* Success */
}

int main() {
    /* ─── Using primitive typedef ─── */
    printf("=== Primitive typedef ===\n");
    uint count = 42;
    ulong bigNum = 1000000UL;
    printf("count = %u, bigNum = %lu\n", count, bigNum);

    /* ─── Using struct typedef ─── */
    printf("\n=== Struct typedef ===\n");
    Point p1 = {3.5f, 7.2f};
    Point p2 = {1.0f, 2.0f};
    printf("p1 = (%.1f, %.1f)\n", p1.x, p1.y);
    printf("p2 = (%.1f, %.1f)\n", p2.x, p2.y);

    /* Calculate distance between points */
    float dx = p1.x - p2.x;
    float dy = p1.y - p2.y;
    printf("Distance = (dx=%.1f, dy=%.1f)\n", dx, dy);

    Student s = {"Mohit", 20, 9.1f};
    printf("\nStudent: %s, Age: %d, GPA: %.1f\n", s.name, s.age, s.gpa);

    /* ─── Using function pointer typedef ─── */
    printf("\n=== Function pointer typedef ===\n");
    Operation op = add;
    printf("add(5, 3) = %d\n", op(5, 3));
    op = mul;
    printf("mul(5, 3) = %d\n", op(5, 3));

    /* ─── Self-documenting types ─── */
    printf("\n=== Self-documenting types ===\n");
    ErrorCode err = processData(-5);
    Boolean success = (err == 0) ? TRUE : FALSE;
    printf("processData(-5) returned: %d (success=%d)\n", err, success);

    return 0;
}
