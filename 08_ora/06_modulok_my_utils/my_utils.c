/*
 * 8. óra – a my_utils modul IMPLEMENTÁCIÓJA (definíciók).
 * Lásd a my_utils.h fájlt a magyarázatért és a fordításért.
 */

#include "my_utils.h"   /* a saját headert "..." között include-oljuk */

/* ---- static függvény ----
 * Egy függvény elé írt static azt jelenti: csak EBBEN a fájlban látható.
 * A main.c-ből NEM lehet meghívni (nincs is a headerben), ez a modul
 * "belső" segédfüggvénye. Ezért válaszol a 12. feladat kérdésére:
 * a headerben deklarált függvényeket meg lehet hívni a main.c-ből,
 * a static-okat és a headerben nem szereplőket nem (vagy csak warninggal). */
static int nagyobb_ertek(int a, int b)
{
    return a > b ? a : b;
}

void swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

int *nagyobb(int *x, int *y)
{
    return nagyobb_ertek(*x, *y) == *x ? x : y;
}

int *legnagyobb3(int *x, int *y, int *z)
{
    /* hivatkozás egy másik függvényre ugyanebből a modulból */
    return nagyobb(nagyobb(x, y), z);
}
