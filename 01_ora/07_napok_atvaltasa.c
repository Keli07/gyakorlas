/*
 * 1. óra – Standard I/O, haladó feladat
 * Téma: egész osztás (/) és maradékos osztás (%) gyakorlati használata.
 *
 * Feladat: Írj programot, mely a napok számát átszámolja évekre, hetekre
 * és napokra. Pl. 375 nap = 1 év 1 hét 3 nap.
 * Mindig csak a nagyobb egység maradékával dolgozz.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 07_napok_atvaltasa.c -o napok
 */

#include <stdio.h>

int main()
{
    int osszes_nap;
    printf("Hany nap? ");
    scanf("%d", &osszes_nap);

    /* 1 év = 365 nap (szökőévekkel most nem foglalkozunk).
     * Egész osztással megkapjuk, hány TELJES év van benne. */
    int ev = osszes_nap / 365;

    /* A maradék napokkal dolgozunk tovább: % = maradékos osztás. */
    int maradek = osszes_nap % 365;

    /* A maradékból a teljes hetek száma: */
    int het = maradek / 7;

    /* Ami ezután marad, az a napok száma: */
    int nap = maradek % 7;

    /* Példa: 375 -> 375/365 = 1 év, maradék 10 -> 10/7 = 1 hét, 10%7 = 3 nap */
    printf("%d nap = %d ev %d het %d nap\n", osszes_nap, ev, het, nap);

    return 0;
}
