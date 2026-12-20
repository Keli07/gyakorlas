/*
 * 4. óra – Kötelező feladatok 3-4.
 * Téma: tömbök deklarálása, bejárása ciklussal, feltöltés, összegzés.
 *
 * Feladatok:
 *   - Írj programot, amely egy adott méretű tömböt feltölt nullákkal!
 *   - Írj programot, amely összeadja egy egészeket tároló tömb összes elemét!
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 02_tomb_alapok.c -o tomb
 */

#include <stdio.h>

#define MERET 10   /* a tömb mérete egy helyen megadva */

int main()
{
    /* ---- Tömb deklarálása ----
     * int t[MERET]; -> MERET darab egymás utáni int a memóriában.
     * Indexelés 0-tól MERET-1-ig! A t[MERET] már túlindexelés (hiba). */
    int t[MERET];

    /* ---- Feltöltés nullákkal ciklussal ---- */
    for (int i = 0; i < MERET; i++) {
        t[i] = 0;
    }

    /* Rövidebben, deklaráláskor: ha csak az első elemet adjuk meg,
     * a többi automatikusan 0 lesz. */
    int t2[MERET] = {0};

    printf("t:  ");
    for (int i = 0; i < MERET; i++) {
        printf("%d ", t[i]);
    }
    printf("\nt2: ");
    for (int i = 0; i < MERET; i++) {
        printf("%d ", t2[i]);
    }
    printf("\n");

    /* ---- Tömb elemeinek összegzése ----
     * Kezdőértékkel inicializált tömb; a méretet a fordító is
     * kiszámolhatja az elemek számából. */
    int szamok[] = {4, 8, 15, 16, 23, 42};
    /* A tömb elemszáma: teljes méret / egy elem mérete */
    int n = sizeof(szamok) / sizeof(szamok[0]);

    int osszeg = 0;                 /* az összegzés tétele: 0-ról indulunk */
    for (int i = 0; i < n; i++) {
        osszeg += szamok[i];        /* minden elemet hozzáadunk */
    }
    printf("Elemek szama: %d, osszeg: %d\n", n, osszeg);

    return 0;
}
