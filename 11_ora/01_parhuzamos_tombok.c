/*
 * 11. óra – Típuskonstrukciók, kötelező feladatok 1-3.
 * Téma: MIÉRT kell a struct? Előbb "párhuzamos tömbökkel" oldjuk meg.
 *
 * Feladatok:
 *   1) Két tömbben STUD_CNT hallgató adatai: azonosító (int) és átlag
 *      (double). Inicializáló függvény töltse fel random adatokkal.
 *   2) Adjunk hozzá életkort (short) is, írjuk át a függvényt.
 *   3) Mi lenne, ha további adatokat kellene támogatni?
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 01_parhuzamos_tombok.c -o parhuzamos
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define STUD_CNT 5

/* Minden adathoz külön tömb kell; az i. hallgató adatai az i. indexen
 * vannak mindegyik tömbben ("párhuzamos tömbök").
 * A 2) lépésben az eletkor tömb kerül hozzá – és vele együtt a függvény
 * paraméterlistája is bővül. */
void init(int azon[], double atlag[], short kor[], int n)
{
    for (int i = 0; i < n; i++) {
        azon[i] = 1000 + rand() % 9000;                 /* 1000..9999 */
        atlag[i] = 1.0 + (rand() % 401) / 100.0;        /* 1.00..5.00 */
        kor[i] = 18 + rand() % 10;                      /* 18..27 */
    }
}

void kiir(const int azon[], const double atlag[], const short kor[], int n)
{
    for (int i = 0; i < n; i++) {
        printf("azon: %d  atlag: %.2f  kor: %d\n", azon[i], atlag[i], kor[i]);
    }
}

int main()
{
    srand(time(NULL));

    int azon[STUD_CNT];
    double atlag[STUD_CNT];
    short kor[STUD_CNT];

    init(azon, atlag, kor, STUD_CNT);
    kiir(azon, atlag, kor, STUD_CNT);

    /* 3) A probléma: minden új adat (név, szak, évfolyam, ...) újabb
     * tömböt, újabb paramétert jelent MINDEN függvényben, és könnyű
     * elrontani (pl. két hallgató adatait felcserélni rendezéskor, ha
     * csak az egyik tömböt rendezzük). Megoldás: a hallgató adatait egy
     * egységbe, egy STRUKTÚRÁBA (struct) fogjuk össze – lásd 02_student. */
    return 0;
}
