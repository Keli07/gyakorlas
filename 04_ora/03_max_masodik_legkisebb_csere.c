/*
 * 4. óra – Kötelező feladat 6-7. és gyakorló feladat 1.
 * Téma: tömb bejárása, maximumkeresés, második legkisebb elem,
 *       két elem cseréje (indexek megjegyzése).
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 03_max_masodik_legkisebb_csere.c -o max
 */

#include <stdio.h>

#define N 8

/* Tömb kiírása. Tömböt paraméterként így adunk át: a tömb + a mérete
 * (a függvény nem tudja magától, hány elemű a tömb). */
void kiir(int t[], int n)
{
    for (int i = 0; i < n; i++) {
        printf("%d ", t[i]);
    }
    printf("\n");
}

int main()
{
    int t[N] = {7, 3, 9, 1, 12, 5, 1, 8};
    printf("Tomb: ");
    kiir(t, N);

    /* ---- Maximum keresés ----
     * Az első elemet tekintjük kezdetben a legnagyobbnak, és ha
     * nagyobbat találunk, lecseréljük. */
    int max = t[0];
    for (int i = 1; i < N; i++) {
        if (t[i] > max) {
            max = t[i];
        }
    }
    printf("Maximum: %d\n", max);

    /* ---- Második legkisebb elem ----
     * Két változóban tartjuk a legkisebbet és a második legkisebbet.
     * Itt a "második legkisebbet" úgy értjük: a legkisebbnél NAGYOBB
     * legkisebb érték (az ismétlődő 1-esek miatt ez a 3 lesz). */
    int legkisebb = t[0];
    for (int i = 1; i < N; i++) {
        if (t[i] < legkisebb) {
            legkisebb = t[i];
        }
    }
    int masodik = -1;         /* -1: még nem találtunk ilyet */
    int van_masodik = 0;
    for (int i = 0; i < N; i++) {
        if (t[i] > legkisebb && (!van_masodik || t[i] < masodik)) {
            masodik = t[i];
            van_masodik = 1;
        }
    }
    if (van_masodik) {
        printf("Masodik legkisebb: %d\n", masodik);
    } else {
        printf("Nincs masodik legkisebb (minden elem egyenlo)\n");
    }

    /* ---- Legkisebb és legnagyobb elem cseréje ----
     * Itt nem az értékeket, hanem az INDEXEKET jegyezzük meg,
     * hogy tudjuk, melyik két helyen kell cserélni. */
    int min_i = 0, max_i = 0;
    for (int i = 1; i < N; i++) {
        if (t[i] < t[min_i]) min_i = i;
        if (t[i] > t[max_i]) max_i = i;
    }
    /* Csere segédváltozóval (a "pohár-csere"): */
    int seged = t[min_i];
    t[min_i] = t[max_i];
    t[max_i] = seged;

    printf("Csere utan: ");
    kiir(t, N);

    return 0;
}
