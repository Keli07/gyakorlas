/*
 * 2. óra – Gyakorló feladat 4. és 5.
 * Téma: oszthatóság vizsgálata ciklussal, legnagyobb közös osztó
 *       (brute force, kivonásos módszer, euklideszi algoritmus).
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 06_osztok_lnko.c -o lnko
 */

#include <stdio.h>

int main()
{
    /* ---------- Egy szám összes osztója ---------- */
    int n;
    printf("Adj meg egy pozitiv egeszt: ");
    scanf("%d", &n);

    printf("%d osztoi: ", n);
    /* d osztója n-nek, ha n % d == 0 */
    for (int d = 1; d <= n; d++) {
        if (n % d == 0) {
            printf("%d ", d);
        }
    }
    printf("\n");

    /* ---------- LNKO ---------- */
    int a, b;
    printf("\nKet pozitiv egesz (szokozzel): ");
    scanf("%d %d", &a, &b);

    /* 1) Brute force: a kisebbik számtól lefelé keressük az első
     *    olyan számot, ami mindkettőt osztja. */
    int kisebb = (a < b) ? a : b;   /* ?: feltételes operátor: ha a<b akkor a, különben b */
    int lnko1 = 1;
    for (int d = kisebb; d >= 1; d--) {
        if (a % d == 0 && b % d == 0) {
            lnko1 = d;
            break;   /* megvan, kiugrunk a ciklusból */
        }
    }
    printf("Brute force:   lnko(%d, %d) = %d\n", a, b, lnko1);

    /* 2) Kivonásos módszer: a nagyobbikból kivonjuk a kisebbet,
     *    amíg a kettő egyenlő nem lesz. */
    int x = a, y = b;
    while (x != y) {
        if (x > y) {
            x = x - y;
        } else {
            y = y - x;
        }
    }
    printf("Kivonasos:     lnko(%d, %d) = %d\n", a, b, x);

    /* 3) Euklideszi algoritmus: maradékos osztással gyorsabb.
     *    lnko(x, y) = lnko(y, x % y), amíg y nem 0. */
    x = a;
    y = b;
    while (y != 0) {
        int m = x % y;
        x = y;
        y = m;
    }
    printf("Euklideszi:    lnko(%d, %d) = %d\n", a, b, x);

    return 0;
}
