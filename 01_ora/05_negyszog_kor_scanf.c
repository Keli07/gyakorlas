/*
 * 1. óra – Standard I/O, gyakorló feladat
 * Téma: beolvasás a standard inputról scanf-fel.
 *
 * Feladat: Számold ki egy négyszög (téglalap), illetve egy kör kerületét
 * és területét. A téglalap két oldalát, illetve a kör sugarát kérd be.
 * A pí értékét vedd 3.1415-nek.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 05_negyszog_kor_scanf.c -o negyszog
 */

#include <stdio.h>

int main()
{
    /* ---------- Téglalap ---------- */
    int a;   /* első oldal */
    int b;   /* második oldal */

    printf("Add meg a teglalap egyik oldalat: ");
    /* scanf: formázott beolvasás.
     * A "%d" azt mondja meg, hogy egész számot várunk.
     * Az & operátor a változó MEMÓRIACÍMÉT adja: a scanf-nek tudnia kell,
     * hová írja be a beolvasott értéket. (Ezt később, a pointereknél
     * részletesen is megnézzük.) */
    scanf("%d", &a);

    printf("Add meg a teglalap masik oldalat: ");
    scanf("%d", &b);

    /* Kerület: 2*(a+b), terület: a*b */
    printf("Teglalap kerulete: %d\n", 2 * (a + b));
    printf("Teglalap terulete: %d\n", a * b);

    /* ---------- Kör ---------- */
    float r;            /* sugár, valós szám */
    float pi = 3.1415;  /* a feladat szerint ennyivel számolunk */

    printf("Add meg a kor sugarat: ");
    /* Valós számot a %f formázóval olvasunk float változóba. */
    scanf("%f", &r);

    /* Kerület: 2*r*pi, terület: r*r*pi */
    printf("Kor kerulete: %.2f\n", 2 * r * pi);
    printf("Kor terulete: %.2f\n", r * r * pi);

    return 0;
}
