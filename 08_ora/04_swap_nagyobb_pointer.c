/*
 * 8. óra – Kötelező feladatok 8-10. és gyakorló feladatok 2. és 4.
 * Téma: pointer paraméterek, pointerrel visszatérő függvény,
 *       elődeklaráció más paraméternevekkel, beágyazott függvény (GCC).
 *
 * Fordítás: gcc -W -Wall -Wextra 04_swap_nagyobb_pointer.c -o swap
 * (Itt szándékosan NINCS -pedantic: a 10. feladat GCC-kiterjesztést
 *  használ, amit a szabványos C nem enged meg.)
 */

#include <stdio.h>

/* ---- Gyakorló 2) Elődeklaráció más paraméternevekkel ----
 * A prototípusban a paraméterek NEVE nem számít, csak a típusa.
 * Elhagyható is: void swap(int *, int *);
 * Hasznos lehet, ha a headerben "beszédes" nevet adunk (dokumentáció),
 * a definícióban pedig rövidebbet. */
void swap(int *elso, int *masodik);
int *nagyobb(int *x, int *y);

int main()
{
    int a = 3, b = 8;

    /* 8) swap */
    swap(&a, &b);
    printf("swap utan: a=%d b=%d\n", a, b);

    /* 9) a nagyobb értékre mutató pointer */
    int *p = nagyobb(&a, &b);
    printf("a nagyobb: %d\n", *p);
    *p = 0;   /* a mutatón keresztül a nagyobbik változót nullázzuk */
    printf("nullazas utan: a=%d b=%d\n", a, b);

    /* 10) Függvény a main-en BELÜL (csak GCC-vel fordul!)
     * "Nested function": csak ebben a blokkban látszik, és eléri a
     * körülötte lévő függvény változóit. Hasznos lehet egy kis
     * segédfüggvényhez, amire máshol nincs szükség. */
    void belso_swap(int *x, int *y)
    {
        int t = *x;
        *x = *y;
        *y = t;
    }
    belso_swap(&a, &b);
    printf("belso_swap utan: a=%d b=%d\n", a, b);

    /* ---- Gyakorló 4) Lokális változóra mutató pointer visszaadása ----
     *
     *     int *osszeg(int x, int y) { int e = x + y; return &e; }
     *
     * A fordító figyelmeztet ("returns address of local variable"), és a
     * dereferált érték NEM DEFINIÁLT: az "e" a függvény végén megszűnt.
     * A gcc ilyenkor gyakran NULL-t ad vissza, így a kiírás elszáll. */
    return 0;
}

/* A definícióban más paraméternevek – ez teljesen rendben van. */
void swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

int *nagyobb(int *x, int *y)
{
    return (*x > *y) ? x : y;
}
