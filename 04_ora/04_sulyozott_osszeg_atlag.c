/*
 * 4. óra – Kötelező feladat 8-9.
 * Téma: két párhuzamos tömb, súlyozott összeg és súlyozott átlag.
 *
 * Feladat: Az elemekhez egy második tömb súlyokat rendel.
 *   Első: [1, 2, 3, 4, 5], súlyok: [1, 1, 2, 3, 5]
 *   Súlyozott összeg: 1*1 + 1*2 + 2*3 + 3*4 + 5*5
 *   Súlyozott átlag: súlyozott összeg / súlyok összege
 *   (lebegőpontos súlyokkal is működjön)
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 04_sulyozott_osszeg_atlag.c -o suly
 */

#include <stdio.h>

#define N 5

int main()
{
    int elemek[N] = {1, 2, 3, 4, 5};
    int sulyok[N] = {1, 1, 2, 3, 5};

    /* ---- Súlyozott összeg ----
     * Az i. elemet az i. súllyal szorozzuk (ugyanaz az index!). */
    int osszeg = 0;
    for (int i = 0; i < N; i++) {
        osszeg += elemek[i] * sulyok[i];
    }
    printf("Sulyozott osszeg: %d\n", osszeg);   /* 46 */

    /* ---- Súlyozott átlag, valós súlyokkal ----
     * Hogy tört súlyokkal is működjön, a súlyok tömbje double típusú. */
    double vsulyok[N] = {0.5, 1.0, 1.5, 2.0, 0.25};
    double vosszeg = 0.0;
    double suly_osszeg = 0.0;
    for (int i = 0; i < N; i++) {
        vosszeg += elemek[i] * vsulyok[i];   /* int * double -> double */
        suly_osszeg += vsulyok[i];
    }

    /* Osztás előtt ellenőrizzük, hogy ne osszunk nullával. */
    if (suly_osszeg != 0.0) {
        printf("Sulyozott atlag:  %.3f\n", vosszeg / suly_osszeg);
    } else {
        printf("A sulyok osszege 0, nem szamolhato atlag.\n");
    }

    return 0;
}
