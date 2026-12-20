/*
 * 10. óra – Kötelező feladat 7. és haladó feladat 2.
 * Téma: függvénymutató paraméterként – egy általános "összegző"
 *       (fold) függvény, ami a művelettől függően összeg, szorzat,
 *       darabszám, minimum vagy maximum lesz.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 04_fuggvenymutato_osszegzes.c -o fold
 */

#include <stdio.h>

/* ---- Kétparaméteres műveletek ----
 * Mind ugyanolyan "alakú": int (int, int), így ugyanaz a
 * függvénymutató-típus mutathat bármelyikre. */
int osszead(int a, int b)  { return a + b; }
int szoroz(int a, int b)   { return a * b; }
int minimum(int a, int b)  { return a < b ? a : b; }
int maximum(int a, int b)  { return a > b ? a : b; }
int szamlal(int eddig, int elem) { (void)elem; return eddig + 1; }

/* ---- Az általános függvény ----
 *   nulla:  a kezdőérték ("semleges elem": összegnél 0, szorzatnál 1)
 *   muvelet: függvényre mutató mutató; megkapja az eddigi eredményt
 *            és a következő elemet, és visszaadja az újat.
 * Összegzésnél: eredmeny = muvelet(eredmeny, t[i]) = eredmeny + t[i] */
int osszegez(const int t[], int n, int nulla, int (*muvelet)(int, int))
{
    int eredmeny = nulla;
    for (int i = 0; i < n; i++) {
        eredmeny = muvelet(eredmeny, t[i]);
    }
    return eredmeny;
}

int main()
{
    int t[] = {3, 7, 2, 9, 4};
    int n = sizeof(t) / sizeof(t[0]);

    /* Ugyanaz a függvény, csak más kezdőérték és más művelet: */
    printf("Osszeg:     %d\n", osszegez(t, n, 0, osszead));
    printf("Szorzat:    %d\n", osszegez(t, n, 1, szoroz));
    printf("Darabszam:  %d\n", osszegez(t, n, 0, szamlal));
    /* Min/max keresésnél a kezdőérték az első elem lehet: */
    printf("Minimum:    %d\n", osszegez(t, n, t[0], minimum));
    printf("Maximum:    %d\n", osszegez(t, n, t[0], maximum));
    return 0;
}
