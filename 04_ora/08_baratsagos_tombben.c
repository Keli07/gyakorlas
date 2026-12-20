/*
 * 4. óra – Gyakorló feladat 5.
 * Téma: segédfüggvény írása, tömb minden elempárjának vizsgálata
 *       (két egymásba ágyazott ciklus).
 *
 * Feladat: Döntsd el egy egészeket tároló tömbről, hogy van-e benne két
 * barátságos szám! (A pozitív, önmagánál kisebb osztók összege a másik
 * számmal egyezik, pl. 220 és 284.)
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 08_baratsagos_tombben.c -o barat
 */

#include <stdio.h>

/* Az n önmagánál kisebb pozitív osztóinak összege. */
int osztok_osszege(int n)
{
    int osszeg = 0;
    for (int d = 1; d < n; d++) {
        if (n % d == 0) {
            osszeg += d;
        }
    }
    return osszeg;
}

int main()
{
    int t[] = {10, 284, 7, 1184, 220, 33, 1210};
    int n = sizeof(t) / sizeof(t[0]);

    int talalat = 0;
    /* Minden (i, j) párt egyszer nézünk meg: j mindig i után indul. */
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (osztok_osszege(t[i]) == t[j] && osztok_osszege(t[j]) == t[i]) {
                printf("Baratsagos par: %d es %d\n", t[i], t[j]);
                talalat = 1;
            }
        }
    }

    if (!talalat) {
        printf("Nincs baratsagos par a tombben.\n");
    }
    return 0;
}
