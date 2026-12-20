/*
 * 9. óra – Gyakorló feladat
 * Téma: dinamikusan foglalt tömb visszaadása függvényből.
 *
 * Feladat: Függvény, ami egészek tömbjét kapja, és egy MÁSIK tömbbel tér
 * vissza, amelyben elöl a páros, hátul a páratlan elemek vannak.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 05_paros_paratlan_dinamikus.c -o paritas
 */

#include <stdio.h>
#include <stdlib.h>

/* A páros elemeket elölről, a páratlanokat hátulról töltjük be. */
int *paros_elore(const int *t, int n)
{
    int *uj = malloc(n * sizeof(int));
    if (uj == NULL) {
        return NULL;
    }
    int eleje = 0;
    int vege = n - 1;
    for (int i = 0; i < n; i++) {
        if (t[i] % 2 == 0) {
            uj[eleje++] = t[i];   /* utólagos ++: előbb használja, utána növel */
        } else {
            uj[vege--] = t[i];
        }
    }
    return uj;
}

int main()
{
    int t[] = {5, 2, 8, 7, 1, 4, 6, 3};
    int n = sizeof(t) / sizeof(t[0]);

    int *rendezett = paros_elore(t, n);
    if (rendezett == NULL) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", rendezett[i]);
    }
    printf("\n");

    free(rendezett);   /* a függvény foglalta, a hívó szabadítja fel */
    return 0;
}
