/*
 * ============================================================
 *  Topic    : Unions in C — Shared Memory
 *  File     : 12_unions.c
 *  Concepts : union vs struct, shared memory, sizeof(union),
 *             type punning, practical use cases
 * ============================================================
 *
 *  THEORY:
 *  A union is like a struct, but ALL members SHARE the same memory.
 *  Only ONE member can hold a valid value at any time.
 *
 *  struct vs union:
 *  ┌──────────────────────────┬──────────────────────────┐
 *  │ struct Data {            │ union Data {             │
 *  │   int i;    // 4 bytes   │   int i;    // 4 bytes   │
 *  │   float f;  // 4 bytes   │   float f;  // 4 bytes   │
 *  │   char c;   // 1 byte    │   char c;   // 1 byte    │
 *  │ };                       │ };                       │
 *  │ sizeof = 12 (+ padding)  │ sizeof = 4 (largest)     │
 *  └──────────────────────────┴──────────────────────────┘
 *
 *  KEY POINTS:
 *  - sizeof(union) = sizeof(largest member) (not sum!)
 *  - Writing to one member overwrites the others
 *  - Use when you need to store ONE OF several types (variant)
 *  - Reading a member other than the last written is "type punning"
 *    (technically undefined behavior in C, but widely used)
 *  - Practical uses: network packets, hardware registers, variant types
 *  - Tagged unions: pair a union with an enum to track active member
 *
 *  SYNTAX REFERENCE:
 *    union UnionName { type1 m1; type2 m2; };
 *    union UnionName var;
 *    var.m1 = value;  // writing to m1 invalidates m2
 * ============================================================
 */
#include <stdio.h>

/* ─── Basic union ───────────────────────────────────────────── */
union Data {
    int i;
    float f;
    char c;
};

/* ─── Tagged union (safe variant type) ──────────────────────── */
enum ValueType { TYPE_INT, TYPE_FLOAT, TYPE_STRING };

struct Variant {
    enum ValueType type;  /* Tag: tells us which member is valid */
    union {
        int intVal;
        float floatVal;
        char strVal[50];
    } value;
};

void printVariant(struct Variant v) {
    switch (v.type) {
        case TYPE_INT:
            printf("Int: %d\n", v.value.intVal);
            break;
        case TYPE_FLOAT:
            printf("Float: %.2f\n", v.value.floatVal);
            break;
        case TYPE_STRING:
            printf("String: %s\n", v.value.strVal);
            break;
    }
}

int main() {
    /* ─── Union basics ──────────────────────────────────────────── */
    printf("=== Union Basics ===\n");

    union Data d;
    printf("sizeof(union Data) = %zu (size of largest member)\n", sizeof(d));

    d.i = 42;
    printf("d.i = %d\n", d.i);

    d.f = 3.14f;  /* Writing to f OVERWRITES i */
    printf("d.f = %.2f\n", d.f);
    printf("d.i = %d (garbage — overwritten by d.f!)\n", d.i);

    d.c = 'A';
    printf("d.c = '%c'\n", d.c);
    printf("d.i = %d (garbage again)\n", d.i);

    /* ─── Tagged union for type safety ──────────────────────────── */
    printf("\n=== Tagged Union (Safe Variant) ===\n");

    struct Variant v1 = {TYPE_INT, .value.intVal = 42};
    struct Variant v2 = {TYPE_FLOAT, .value.floatVal = 3.14f};
    struct Variant v3;
    v3.type = TYPE_STRING;
    strcpy(v3.value.strVal, "Hello!");

    printVariant(v1);
    printVariant(v2);
    printVariant(v3);

    return 0;
}
