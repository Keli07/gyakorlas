/*
 * 4. óra – Gyakorló feladat 6.
 * Téma: betűk számként kezelése, "26-os számrendszer".
 *
 * Feladat: Táblázatkezelők oszlopnév -> oszlopszám konverziója:
 *   A -> 1, Z -> 26, AA -> 27, AZ -> 52, BA -> 53, ...
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 09_oszlopnev_oszlopszam.c -o oszlop
 */

#include <stdio.h>

int main()
{
    char nev[10];
    printf("Oszlopnev (pl. AA): ");
    scanf("%9s", nev);

    /* Hasonló, mint a 10-es vagy 16-os számrendszerbe váltás, csak itt
     * 26 a "számrendszer alapja", és a jegyek 1..26 (A..Z), nincs 0.
     *   'A' - 'A' + 1 = 1,  'Z' - 'A' + 1 = 26 */
    int szam = 0;
    for (int i = 0; nev[i] != '\0'; i++) {
        if (nev[i] < 'A' || nev[i] > 'Z') {
            printf("Hiba: csak nagybetuk (A-Z) lehetnek!\n");
            return 1;
        }
        szam = szam * 26 + (nev[i] - 'A' + 1);
    }
    /* Pl. "AB": 0*26 + 1 = 1  ->  1*26 + 2 = 28 */
    printf("%s -> %d\n", nev, szam);

    return 0;
}
