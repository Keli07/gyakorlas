/*
 * 3. óra – Gyakorló feladat 4-6.
 * Téma: típusméretek, a legnagyobb tárolható érték kiszámítása,
 *       túlcsordulás int és unsigned int esetén.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 06_tulcsordulas_int_unsigned.c -o tulcs
 */

#include <stdio.h>

int main()
{
    /* ---- Méretek ---- */
    printf("int:         %zu bajt\n", sizeof(int));
    printf("unsigned:    %zu bajt\n", sizeof(unsigned));
    printf("long:        %zu bajt\n", sizeof(long));
    printf("short:       %zu bajt\n", sizeof(short));
    printf("float:       %zu bajt\n", sizeof(float));
    printf("double:      %zu bajt\n", sizeof(double));
    printf("long double: %zu bajt\n\n", sizeof(long double));

    /* ---- Legnagyobb unsigned érték kiszámítása ----
     * Minden bit 1-es: ez 2^bitek - 1. Ciklus nélkül is megkaphatjuk:
     * 0 - 1 unsigned-ben "körbefordul" a legnagyobb értékre. */
    unsigned int umax = 0;
    umax = umax - 1;
    printf("Legnagyobb unsigned int: %u\n", umax);
    /* A legnagyobb int ennek a fele (1 bit az előjel):
     * (umax / 2) – ez már belefér egy int-be. */
    int imax = umax / 2;
    printf("Legnagyobb int:          %d\n", imax);

    /* ---- Túlcsordulás int-nél ----
     * Előjeles túlcsordulás: NEM DEFINIÁLT viselkedés (undefined behavior).
     * A legtöbb gépen a legkisebb negatív számra ugrik. */
    int i = imax;
    i = i + 1;
    printf("\nint max + 1:      %d\n", i);

    /* ---- Túlcsordulás unsigned-nél ----
     * Előjel nélkülinél DEFINIÁLT: modulo 2^bitek számol, azaz 0 lesz. */
    unsigned int u = umax;
    u = u + 1;
    printf("unsigned max + 1: %u\n", u);

    return 0;
}
