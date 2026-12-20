/*
 * 3. óra – Haladó feladat 1.
 * Téma: egymásba ágyazott ciklusok, képlet alapú számolás.
 *
 * Feladat: Rajzold ki a Pascal-háromszög első n sorát (n-et kérd be)!
 *
 *          1
 *         1 1
 *        1 2 1
 *       1 3 3 1
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 07_pascal_haromszog.c -o pascal
 */

#include <stdio.h>

int main()
{
    int n;
    printf("Sorok szama: ");
    scanf("%d", &n);

    for (int sor = 0; sor < n; sor++) {
        /* Igazítás: minél feljebb vagyunk, annál több szóköz kell az elejére. */
        for (int s = 0; s < n - sor - 1; s++) {
            printf("  ");
        }

        /* Egy sor elemei a binomiális együtthatók: C(sor, k).
         * Nem kell tömb: egy elemből kiszámolható a következő:
         *   C(sor, k+1) = C(sor, k) * (sor - k) / (k + 1)
         * Az első elem mindig 1. */
        long ertek = 1;
        for (int k = 0; k <= sor; k++) {
            printf("%4ld", ertek);
            ertek = ertek * (sor - k) / (k + 1);
        }
        printf("\n");
    }

    return 0;
}
