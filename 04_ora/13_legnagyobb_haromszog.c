/*
 * 4. óra – Haladó feladat 2.
 * Téma: tömb elemeiből hármasok választása, háromszög-egyenlőtlenség,
 *       Hérón-képlet (math.h, sqrt).
 *
 * Feladat: Írj függvényt, amely kiszámolja a paraméterül kapott tömb
 * elemei hosszú oldalakból képezhető legnagyobb háromszög területét!
 *
 * Fordítás (a math könyvtárat a -lm kapcsolóval kell hozzászerkeszteni):
 *   gcc -W -Wall -Wextra -pedantic 13_legnagyobb_haromszog.c -o haromszog -lm
 */

#include <stdio.h>
#include <math.h>

/* Három oldal akkor alkot háromszöget, ha bármely kettő összege
 * nagyobb a harmadiknál. */
int haromszog_e(double a, double b, double c)
{
    return a + b > c && a + c > b && b + c > a;
}

/* Hérón-képlet: s = (a+b+c)/2, T = sqrt(s(s-a)(s-b)(s-c)) */
double terulet(double a, double b, double c)
{
    double s = (a + b + c) / 2;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

/* Minden különböző indexű (i < j < k) hármast kipróbálunk. */
double legnagyobb_terulet(double t[], int n)
{
    double max = 0.0;   /* 0: nincs érvényes háromszög */
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            for (int k = j + 1; k < n; k++) {
                if (haromszog_e(t[i], t[j], t[k])) {
                    double ter = terulet(t[i], t[j], t[k]);
                    if (ter > max) {
                        max = ter;
                    }
                }
            }
        }
    }
    return max;
}

int main()
{
    double oldalak[] = {3, 4, 5, 10, 6, 1};
    int n = sizeof(oldalak) / sizeof(oldalak[0]);

    printf("Legnagyobb haromszog terulete: %.3f\n", legnagyobb_terulet(oldalak, n));
    return 0;
}
