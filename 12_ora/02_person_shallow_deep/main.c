/*
 * 12. óra – Person: shallow vs. deep copy bemutatása. Lásd: person.h
 * Fordítás: gcc -W -Wall -Wextra -pedantic main.c person.c -o person
 */
#include <stdio.h>
#include "person.h"

int main()
{
    /* ---------- SEKÉLY MÁSOLÁS ---------- */
    printf("--- Shallow copy (p2 = p1) ---\n");
    Person p1;
    if (person_init(&p1, "Anna", 20) != 0) {
        return 1;
    }
    Person p2 = p1;   /* a pointer CÍME másolódik */

    person_print("p1", &p1);
    person_print("p2", &p2);

    *p1.eletkor = 35;   /* csak p1-et módosítjuk... */
    printf("p1 eletkora 35-re modositva:\n");
    person_print("p1", &p1);
    person_print("p2", &p2);   /* ...de p2 is 35 lett! Ugyanaz a cím. */

    /* Felszabadításnál is vigyázni kell: p1 és p2 UGYANAZT a memóriát
     * birtokolja, így csak egyszer szabad felszabadítani (dupla free hiba!). */
    person_free(&p1);
    p2.eletkor = NULL;

    /* ---------- MÉLY MÁSOLÁS ---------- */
    printf("\n--- Deep copy ---\n");
    Person p3, p4;
    if (person_init(&p3, "Bela", 20) != 0 || person_deep_copy(&p4, &p3) != 0) {
        return 1;
    }
    person_print("p3", &p3);
    person_print("p4", &p4);   /* más cím! */

    *p3.eletkor = 35;
    printf("p3 eletkora 35-re modositva:\n");
    person_print("p3", &p3);
    person_print("p4", &p4);   /* p4 maradt 20 */

    person_free(&p3);
    person_free(&p4);          /* itt mindkettő saját memóriát birtokol */
    return 0;
}
