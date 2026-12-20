/*
 * 5. óra – Kötelező feladat 11.
 * Téma: két ugyanabba a tömbbe mutató mutató összehasonlítása.
 *
 * Feladat: Írj függvényt, ami két azonos tömbön belülre mutató mutatóról
 * eldönti, hogy melyik mutat kisebb indexű elemre.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 06_melyik_mutat_elorebb.c -o hasonlit
 */

#include <stdio.h>

/* Ugyanazon tömbbe mutató mutatók között a < > operátorok értelmesek:
 * a kisebb cím a kisebb indexű elem. (Különböző tömbök mutatóit így
 * összehasonlítani nem definiált!)
 * Visszatérés: 1 ha a van előrébb, 2 ha b, 0 ha ugyanoda mutatnak. */
int elorebb(int *a, int *b)
{
    if (a < b) return 1;
    if (b < a) return 2;
    return 0;
}

int main()
{
    int t[10] = {0};
    int *p = &t[7];
    int *q = &t[2];

    int e = elorebb(p, q);
    if (e == 1) {
        printf("p mutat kisebb indexre\n");
    } else if (e == 2) {
        printf("q mutat kisebb indexre\n");
    } else {
        printf("ugyanoda mutatnak\n");
    }

    /* Az indexek is kiszámolhatók a tömb elejéhez képest: */
    printf("p indexe: %ld, q indexe: %ld\n", (long)(p - t), (long)(q - t));
    return 0;
}
