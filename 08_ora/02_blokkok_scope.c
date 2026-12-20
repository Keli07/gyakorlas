/*
 * 8. óra – Kötelező feladatok 4-5. és gyakorló feladat 1.
 * Téma: blokk szintű láthatóság: if ágban, ciklusmagban, egymásba
 *       ágyazott { } blokkokban deklarált változók.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 02_blokkok_scope.c -o blokk
 */

#include <stdio.h>

int main()
{
    /* ---- 4) Változó egy if ágban ----
     * Egy { } blokkban deklarált változó csak a blokk végéig él. */
    if (1) {
        int ag_valtozo = 7;
        printf("if agban: %d\n", ag_valtozo);
    }
    /* printf("%d\n", ag_valtozo);  -> HIBA: itt már nem létezik */

    /* Ciklusmagban ugyanígy, és a for fejlécében deklarált i is csak a
     * cikluson belül él. */
    for (int i = 0; i < 2; i++) {
        int mag = i * 10;
        printf("ciklusmag: i=%d mag=%d\n", i, mag);
    }
    /* printf("%d %d\n", i, mag);  -> HIBA: egyik sem létezik itt */

    /* ---- 5) Egymásba ágyazott blokkok ----
     * Egy belső blokkból látszanak a külső blokkok változói,
     * de kívülről a belsők NEM. */
    int a = 1;
    {
        int b = 2;
        {
            int c = 3;
            printf("legbelso blokk: a=%d b=%d c=%d\n", a, b, c);
        }
        printf("kozepso blokk:  a=%d b=%d (c mar nem latszik)\n", a, b);
    }
    printf("kulso blokk:    a=%d (b, c nem latszik)\n", a);
    /* Mikor érdemes blokkot nyitni? Ha egy segédváltozóra csak rövid ideig
     * van szükség: így nem "szennyezi" a környezetét, és a neve újra
     * felhasználható máshol. */

    /* ---- Gyakorló 1) Változó a külső ciklusban, beágyazott ciklusban ----
     * A belső ciklus a külső ciklus magján belül van, ezért eléri. */
    for (int sor = 0; sor < 2; sor++) {
        int kulso = sor + 100;
        for (int oszlop = 0; oszlop < 2; oszlop++) {
            printf("belso ciklusbol a kulso valtozo: %d\n", kulso);
        }
    }

    return 0;
}
