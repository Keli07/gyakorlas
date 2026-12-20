/*
 * 5. óra – Haladó feladatok
 * Téma: tömbre mutató mutató, függvényre mutató mutató,
 *       pointer aritmetika többdimenziós tömbben.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 08_halado_tombre_fuggvenyre_mutato.c -o halado
 */

#include <stdio.h>

/* ---------- Függvényre mutató mutató ----------
 * Deklaráció: visszatérési_típus (*név)(paraméterek)
 * A zárójel fontos: int *f(int) egy int*-ot visszaadó függvény lenne! */
int duplaz(int x) { return 2 * x; }
int negyzet(int x) { return x * x; }

/* Függvény, ami függvénymutatót kap paraméterül: */
void alkalmaz(int t[], int n, int (*fv)(int))
{
    for (int i = 0; i < n; i++) {
        t[i] = fv(t[i]);
    }
}

/* Függvényre mutató mutatóval VISSZATÉRŐ függvény. Az olvasható
 * forma typedef nélkül így néz ki (belülről kifelé olvasd):
 *   int (*valaszt(int melyik))(int)
 *   -> "valaszt" egy függvény (int paraméterrel), ami egy
 *      int(int) függvényre mutató mutatót ad vissza. */
int (*valaszt(int melyik))(int)
{
    if (melyik == 0) return duplaz;
    return negyzet;
}

/* ---------- Tömbre mutató mutató ----------
 * int (*p)[3]  -> p egy 3 elemű int TÖMBRE mutat (nem egy int-re!)
 * int *p[3]    -> 3 elemű tömb, amelynek elemei int* mutatók (más!)
 * Tömbre mutató mutatóval visszatérő függvény: */
int (*elso_sor(int m[][3]))[3]
{
    return &m[0];
}

int main()
{
    /* Függvénymutató használata */
    int (*fp)(int) = duplaz;
    printf("fp(5) = %d\n", fp(5));
    fp = negyzet;
    printf("fp(5) = %d\n", fp(5));

    int t[4] = {1, 2, 3, 4};
    alkalmaz(t, 4, valaszt(1));   /* négyzetre emel */
    printf("negyzetek: %d %d %d %d\n", t[0], t[1], t[2], t[3]);

    /* Tömbre mutató mutató */
    int m[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int (*sor)[3] = elso_sor(m);
    printf("elso sor masodik eleme: %d\n", (*sor)[1]);
    sor++;   /* EGY TELJES SORRAL (3 int-tel) lép arrébb! */
    printf("sor++ utan elso elem:   %d\n", (*sor)[0]);

    /* ---------- Pointer aritmetika 2D tömbben ----------
     * A 2D tömb sorfolytonosan van a memóriában:
     *   1 2 3 4 5 6
     * m[i][j] ugyanaz, mint *(*(m + i) + j), és mivel folytonos,
     * az első elem címéből i*3 + j lépéssel is elérhető. */
    int *elso = &m[0][0];
    printf("m[1][2] = %d, *(elso + 1*3 + 2) = %d\n", m[1][2], *(elso + 1 * 3 + 2));
    printf("*(*(m + 1) + 2) = %d\n", *(*(m + 1) + 2));

    return 0;
}
