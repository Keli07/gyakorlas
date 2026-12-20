/*
 * 8.5 óra – Haladó feladat 2.
 * Téma: számból betűsorozat ("bijektív 26-os számrendszer"),
 *       string építése hátulról, majd megfordítása.
 *
 * Feladat: Táblázatkezelő oszlopszám -> oszlopnév:
 *   1 -> A, 26 -> Z, 27 -> AA, 52 -> AZ, 703 -> AAA
 * (A 4. órán a fordított irányt, név -> szám, csináltuk meg.)
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 09_oszlopszam_oszlopnev.c -o oszlopnev
 */

#include <stdio.h>

void oszlopnev(int szam, char nev[])
{
    char forditott[20];
    int i = 0;

    /* Mivel itt nincs "0" jegy (A=1 ... Z=26), minden lépésben előbb
     * 1-et levonunk: így a maradék 0..25 lesz, ami 'A'..'Z'. */
    while (szam > 0) {
        szam--;
        forditott[i++] = 'A' + szam % 26;
        szam /= 26;
    }

    /* A betűket hátulról kaptuk meg, ezért megfordítjuk. */
    for (int j = 0; j < i; j++) {
        nev[j] = forditott[i - 1 - j];
    }
    nev[i] = '\0';
}

int main()
{
    int tesztek[] = {1, 26, 27, 52, 53, 702, 703};
    char nev[20];
    for (int i = 0; i < 7; i++) {
        oszlopnev(tesztek[i], nev);
        printf("%4d -> %s\n", tesztek[i], nev);
    }
    return 0;
}
