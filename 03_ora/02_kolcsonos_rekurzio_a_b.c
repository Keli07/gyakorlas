/*
 * 3. óra – Kötelező feladat 4.
 * Téma: egymást felváltva hívó függvények (kölcsönös rekurzió),
 *       elődeklaráció szükségessége, számlálás globális változóval.
 *
 * Feladat: Az "a" függvény 2-vel osztja a kapott értéket, majd meghívja
 * "b"-t az eredménnyel, ha az > 0. A "b" kivon 1-et, majd meghívja "a"-t,
 * ha az még > 0. A kiinduló számot kérd be, és számold, hány a-b
 * iteráció történik, mire eléri a 0-t.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 02_kolcsonos_rekurzio_a_b.c -o ab
 */

#include <stdio.h>

/* Elődeklaráció: "a" hívja "b"-t és "b" hívja "a"-t. Bármelyiket is írjuk
 * előre, a másik még ismeretlen lenne – ezért KELL a prototípus. */
void a(int x);
void b(int x);

/* Globális változó: a függvényeken kívül deklaráljuk, így minden függvény
 * látja. Itt számoljuk, hányszor hívódott meg az "a" (egy a-b kör). */
int iteraciok = 0;

int main()
{
    int szam;
    printf("Kiindulo szam: ");
    scanf("%d", &szam);

    if (szam > 0) {
        a(szam);
    }

    printf("a-b iteraciok szama: %d\n", iteraciok);
    return 0;
}

void a(int x)
{
    iteraciok++;
    x = x / 2;
    printf("a: %d\n", x);
    if (x > 0) {
        b(x);
    }
}

void b(int x)
{
    x = x - 1;
    printf("b: %d\n", x);
    if (x > 0) {
        a(x);
    }
}
