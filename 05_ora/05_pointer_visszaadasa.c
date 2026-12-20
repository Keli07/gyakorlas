/*
 * 5. óra – Kötelező feladat 8. és gyakorló feladatok 1-3.
 * Téma: mutatóval visszatérő függvények; lokális változó címének
 *       visszaadása (HIBA!); maximumra mutató mutató.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 05_pointer_visszaadasa.c -o retptr
 */

#include <stdio.h>

/* ---- 8) ROSSZ: lokális változó címét adjuk vissza ----
 * A lokális változó a függvény végén "megszűnik" (a stack-en lévő helye
 * felszabadul). A visszaadott cím egy már érvénytelen területre mutat
 * ("dangling pointer"), dereferálása NEM DEFINIÁLT viselkedés.
 * A fordító is figyelmeztet erre, ezért itt csak kommentben mutatjuk:
 *
 *     int *rossz(void)
 *     {
 *         int lokalis = 5;
 *         return &lokalis;   // warning: function returns address of local variable
 *     }
 */

/* ---- Gyakorló 1) A maximális elemre mutató mutatóval tér vissza ---- */
int *max_elem(int *t, int n)
{
    int *max = t;                 /* kezdetben az első elemre mutat */
    for (int i = 1; i < n; i++) {
        if (t[i] > *max) {
            max = &t[i];          /* vagy: max = t + i; */
        }
    }
    return max;   /* ez rendben van: a hívó tömbjébe mutat, ami még él */
}

int main()
{
    int t[] = {4, 9, 2, 7, 11, 3};
    int n = sizeof(t) / sizeof(t[0]);

    int *m = max_elem(t, n);
    printf("Maximum: %d, indexe: %ld\n", *m, (long)(m - t));

    /* Előny az indexhez képest: a mutatón keresztül rögtön módosíthatjuk
     * az elemet, és nem kell hozzá a tömb neve sem. */
    *m = 0;
    printf("A maximum nullazasa utan: ");
    for (int i = 0; i < n; i++) printf("%d ", t[i]);
    printf("\n");
    /* Hátrány: a mutató csak addig érvényes, amíg a tömb létezik, és
     * a "hányadik elem" információt külön ki kell számolni (m - t). */

    /* ---- Gyakorló 2) A tömb felére is alkalmazható ----
     * Egyszerűen kisebb hosszt (vagy eltolt kezdőcímet) adunk át. */
    t[4] = 11;
    int *m1 = max_elem(t, n / 2);           /* első fele */
    int *m2 = max_elem(t + n / 2, n - n / 2); /* második fele */
    printf("Elso fel max: %d, masodik fel max: %d\n", *m1, *m2);

    /* ---- Gyakorló 3) Egyetlen változóra, mint egyelemű tömbre ----
     * Egy változó címe ugyanúgy egy int*, egyelemű tömbként kezelhető. */
    int egy = 77;
    printf("Egyetlen valtozo max: %d\n", *max_elem(&egy, 1));

    /* Visszatérési érték vs. mutatós "kimeneti" paraméter:
     *  - return: egyszerű, egy értéket ad vissza, kifejezésben használható
     *  - pointer paraméter (mint a scanf): több értéket is "visszaadhat",
     *    a return pedig szabadon marad pl. hibakódnak. */
    return 0;
}
