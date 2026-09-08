/*
 * ============================================================
 *  Topic    : Structs — Definition, Member Access & User Input
 *  File     : Structure2.c
 *  Concepts : struct keyword, dot operator (.), scanf with structs,
 *             member access, struct variable declaration
 * ============================================================
 *
 *  THEORY:
 *  A struct (structure) is a user-defined data type that groups
 *  related variables of different types under one name. Unlike arrays
 *  (which hold elements of the SAME type), structs can hold mixed types.
 *
 *  KEY POINTS:
 *  - Defined with 'struct' keyword OUTSIDE main (usually)
 *  - Members accessed with the dot operator: structVar.member
 *  - For pointer-to-struct, use arrow operator: structPtr->member
 *  - scanf with struct members: pass &structVar.member for the address
 *  - Strings in structs: scanf("%s", structVar.name) — no & needed
 *    (array name already decays to a pointer)
 *  - struct size may include PADDING for memory alignment
 *
 *  SYNTAX REFERENCE:
 *    struct StructName {
 *        type member1;
 *        type member2;
 *    };
 *    struct StructName varName;         // declare a struct variable
 *    varName.member1 = value;           // access/assign members
 * ============================================================
 */
#include <stdio.h>

/* Define a struct template — no memory allocated yet */
struct employees {
    int emplId;
    char nameOfEmpl[20];
    float salary;
};

int main() {
    /* Declare a struct variable — this allocates memory for all members */
    struct employees empl1;

    /* Read employee ID — &empl1.emplId gives address of the int member */
    printf("Enter the employee id : ");
    scanf("%d", &empl1.emplId);

    /*
     * Read employee name — no '&' needed because nameOfEmpl is a char array,
     * and array names decay to pointers automatically.
     * WARNING: %s stops reading at whitespace. Use fgets() for full names.
     */
    printf("Enter the employee name : ");
    scanf("%s", empl1.nameOfEmpl);

    /* Read salary — &empl1.salary gives address of the float member */
    printf("Enter the employee salary : ");
    scanf("%f", &empl1.salary);

    /* Display all member values using the dot operator */
    printf("The employee details are :\n");
    printf("The employee id is : %d\n", empl1.emplId);
    printf("The employee name is : %s\n", empl1.nameOfEmpl);
    printf("The employee salary is : %.5f\n", empl1.salary);

    return 0;
}
