/*
 * 5. óra – Kötelező feladatok 5-7.
 * Téma: tömb átadása mutatóval, pointer aritmetika,
 *       [eleje, vége) mutatópár, átlag, méret a mutatópárból.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 04_tomb_osszeg_pointer_aritmetika.c -o tombptr
 */

#include <stdio.h>

/* ---- 5) Összeg: első elemre mutató + hossz, [] operátorral ---- */
int osszeg_index(int *t, int n)
{
    int s = 0;
    for (int i = 0; i < n; i++) {
        s += t[i];          /* t[i] valójában *(t + i) rövidítése */
    }
    return s;
}

/* ---- 5) Ugyanez [] NÉLKÜL, pointer aritmetikával ----
 * t + i: i darab ELEMMEL (nem bájttal!) arrébb lévő cím.
 * A fordító tudja, hogy egy int hány bájt, és ennyivel lép. */
int osszeg_pointer(int *t, int n)
{
    int s = 0;
    for (int i = 0; i < n; i++) {
        s += *(t + i);
    }
    return s;
}
/* Kitalálható a tömb mérete a függvényen belül a hossz nélkül? NEM!
 * A függvény csak egy címet kap; sizeof(t) itt a MUTATÓ mérete (8),
 * nem a tömbé. Ezért kell külön átadni a hosszt. */

/* ---- 6) Összeg mutatópárral: eleje és az utolsó UTÁNI elem ----
 * A vége mutató már nem a tömbre mutat, csak "határjelző":
 * dereferálni tilos, de összehasonlítani szabad. */
int osszeg_par(int *eleje, int *vege)
{
    int s = 0;
    for (int *p = eleje; p != vege; p++) {   /* p++: a következő elemre lép */
        s += *p;
    }
    return s;
}

/* ---- 7) Átlag mutatópárral ----
 * Két (ugyanabba a tömbbe mutató) mutató különbsége = a köztük lévő
 * ELEMEK száma. Így a méret: vege - eleje. */
double atlag_par(int *eleje, int *vege)
{
    long n = vege - eleje;
    if (n == 0) {
        return 0.0;
    }
    return (double)osszeg_par(eleje, vege) / n;
}

int main()
{
    int t[] = {1, 2, 3, 4, 5, 6};
    int n = sizeof(t) / sizeof(t[0]);   /* itt még működik, mert t tömb */

    printf("osszeg_index:   %d\n", osszeg_index(t, n));
    printf("osszeg_pointer: %d\n", osszeg_pointer(t, n));
    printf("osszeg_par:     %d\n", osszeg_par(t, t + n));
    printf("atlag_par:      %.2f\n", atlag_par(t, t + n));
    printf("elemszam a parbol: %ld\n", (long)((t + n) - t));

    /* Mi történik, ha túlindexelünk?
     *   osszeg_par(t, t + n + 1)
     * A tömb utáni memóriaterületet is beleszámolná – NEM DEFINIÁLT
     * viselkedés: szemét érték, rosszabb esetben elszállhat a program.
     * Minél többel indexelünk túl, annál valószínűbb az elszállás. */

    /* A tömb egy része is átadható: pl. a 2..4 indexű elemek összege */
    printf("t[2..4] osszege: %d\n", osszeg_par(t + 2, t + 5));

    return 0;
}
