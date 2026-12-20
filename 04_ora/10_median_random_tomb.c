/*
 * 4. óra – Gyakorló feladat 7.
 * Téma: tömb feltöltése véletlen számokkal, rendezés, medián.
 *
 * Feladat: Hozz létre egy 101 elemű tömböt, töltsd fel véletlen számokkal
 * 0 és 999 között, majd határozd meg a mediánt (középső elem).
 * Alakítsd át, hogy 100 elemű tömbre is működjön!
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 10_median_random_tomb.c -o median
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 101   /* próbáld ki 100-zal is! */

int main()
{
    int t[N];
    srand(time(NULL));

    /* Feltöltés: rand() % 1000 -> 0..999 */
    for (int i = 0; i < N; i++) {
        t[i] = rand() % 1000;
    }

    /* A medián a RENDEZETT tömb középső eleme, tehát előbb rendezünk.
     * Egyszerű buborékrendezés: újra és újra végigmegyünk a tömbön, és
     * a szomszédos elemeket felcseréljük, ha rossz sorrendben vannak.
     * Minden kör végére a legnagyobb elem a helyére "buborékol". */
    for (int kor = 0; kor < N - 1; kor++) {
        for (int i = 0; i < N - 1 - kor; i++) {
            if (t[i] > t[i + 1]) {
                int seged = t[i];
                t[i] = t[i + 1];
                t[i + 1] = seged;
            }
        }
    }

    /* Páratlan elemszámnál egyetlen középső elem van: t[N/2]
     * (101 elemnél az 50-es index, előtte is, utána is 50 elem van).
     * Páros elemszámnál két középső van: t[N/2 - 1] és t[N/2],
     * a medián ezek átlaga. */
    double median;
    if (N % 2 == 1) {
        median = t[N / 2];
    } else {
        median = (t[N / 2 - 1] + t[N / 2]) / 2.0;
    }

    printf("Legkisebb: %d, legnagyobb: %d\n", t[0], t[N - 1]);
    printf("Median (%d elem): %.1f\n", N, median);
    return 0;
}
