/*
 * 2. óra – Haladó feladatok
 * Téma: prímszámok, barátságos számok (osztók összege).
 *
 * Feladatok:
 *   - Határozd meg, hogy egy adott szám prím-e. Írd ki 1000-ig a prímeket.
 *   - Döntsd el két számról, hogy barátságosak-e: az egyik önmagánál kisebb
 *     osztóinak összege a másikkal egyezik, és fordítva. Pl.: 220 és 284
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 08_prim_baratsagos.c -o prim
 */

#include <stdio.h>

int main()
{
    /* ---------- Prímek 1000-ig ----------
     * Egy n > 1 szám prím, ha nincs 1-en és önmagán kívül osztója.
     * Elég a d*d <= n osztókig nézni: ha lenne nagyobb osztó, akkor
     * lenne hozzá egy kisebb "párja" is. */
    printf("Primek 1000-ig:\n");
    for (int n = 2; n <= 1000; n++) {
        int prim = 1;   /* feltételezzük, hogy prím (1 = igaz) */
        for (int d = 2; d * d <= n; d++) {
            if (n % d == 0) {
                prim = 0;   /* találtunk osztót -> nem prím */
                break;
            }
        }
        if (prim) {
            printf("%d ", n);
        }
    }
    printf("\n\n");

    /* ---------- Barátságos számok ---------- */
    int a, b;
    printf("Ket szam (pl. 220 284): ");
    scanf("%d %d", &a, &b);

    /* a önmagánál kisebb osztóinak összege */
    int osszeg_a = 0;
    for (int d = 1; d < a; d++) {
        if (a % d == 0) {
            osszeg_a += d;     /* += : osszeg_a = osszeg_a + d */
        }
    }
    /* b önmagánál kisebb osztóinak összege */
    int osszeg_b = 0;
    for (int d = 1; d < b; d++) {
        if (b % d == 0) {
            osszeg_b += d;
        }
    }

    if (osszeg_a == b && osszeg_b == a) {
        printf("%d es %d baratsagosak\n", a, b);
    } else {
        printf("%d es %d nem baratsagosak (%d, %d)\n", a, b, osszeg_a, osszeg_b);
    }

    return 0;
}
