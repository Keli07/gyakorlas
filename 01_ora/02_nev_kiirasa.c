/*
 * 1. óra – Standard I/O, gyakorló feladat
 * Téma: szöveg kiírása printf-fel, több soron.
 *
 * Feladat: Írj C programot, amely kiírja a nevedet.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 02_nev_kiirasa.c -o nev
 */

#include <stdio.h>

int main()
{
    /* Egy printf hívás tetszőleges szöveget kiírhat. */
    printf("A nevem: Keli\n");

    /* Egy printf-ben több sortörés is lehet: */
    printf("Imperativ programozas\nELTE IK\n");

    /* A \t tabulátort jelent – jól jön táblázatszerű kiírásnál. */
    printf("Nev:\tKeli\n");

    return 0;
}
