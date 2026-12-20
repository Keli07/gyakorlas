/*
 * 5. óra – Kötelező feladat 3.
 * Téma: mutatóra mutató mutató (int **).
 *
 * Feladat: Változtasd meg egy mutató értékét egy mutatóra mutató mutatón
 * keresztül. Ezután változtasd meg a mutatott mutató által mutatott
 * értéket is!
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 03_pointerre_mutato_pointer.c -o pp
 */

#include <stdio.h>

int main()
{
    int a = 1;
    int b = 2;

    int *p = &a;     /* p -> a */
    int **pp = &p;   /* pp -> p -> a */

    printf("Kezdetben: *p = %d, **pp = %d\n", *p, **pp);

    /* Egy * -gal "egy szintet" lépünk:
     *   pp   : p címe
     *   *pp  : p maga (egy cím, ami most &a)
     *   **pp : amire p mutat (a értéke) */

    /* 1) A MUTATÓ értékének megváltoztatása pp-n keresztül:
     *    *pp = &b  ugyanaz, mintha p = &b-t írnánk. */
    *pp = &b;
    printf("*pp = &b utan: p most b-re mutat, *p = %d\n", *p);

    /* 2) A mutatott ÉRTÉK megváltoztatása két szinten keresztül:
     *    **pp = 100  ugyanaz, mint *p = 100, ami most b = 100. */
    **pp = 100;
    printf("**pp = 100 utan: a = %d, b = %d\n", a, b);   /* a=1, b=100 */

    return 0;
}
