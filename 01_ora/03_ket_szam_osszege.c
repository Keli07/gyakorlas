/*
 * 1. óra – Standard I/O, gyakorló feladat
 * Téma: változók, egész szám kiírása a %d formázó karakterrel.
 *
 * Feladat: Írj C programot, mely kiírja két szám összegét.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 03_ket_szam_osszege.c -o osszeg
 */

#include <stdio.h>

int main()
{
    /* Változó deklarálása: típus + név. Az "int" egész szám típus.
     * A deklarációval együtt rögtön értéket is adunk (inicializálás). */
    int a = 12;
    int b = 30;

    /* Az összeget egy harmadik változóba tesszük. */
    int osszeg = a + b;

    /* A printf első paramétere a formátum szöveg. Minden %d helyére
     * sorban behelyettesíti a további paraméterek értékét. */
    printf("%d + %d = %d\n", a, b, osszeg);

    /* Ugyanez segédváltozó nélkül, a kifejezés közvetlenül is lehet paraméter: */
    printf("%d + %d = %d\n", a, b, a + b);

    return 0;
}
