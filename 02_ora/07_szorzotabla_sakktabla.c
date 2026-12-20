/*
 * 2. óra – Gyakorló feladat 6. és 8.
 * Téma: egymásba ágyazott ciklusok, tabulátor, oszthatóság 2-vel.
 *
 * Feladatok:
 *   - Írj ki egy 10x10-es szorzótáblát, egy sorban a számokat tabulátorral válaszd el.
 *   - Rajzolj ki egy üres sakktáblát: sötét mező "[]", világos "  " (két szóköz).
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 07_szorzotabla_sakktabla.c -o tablak
 */

#include <stdio.h>

int main()
{
    /* ---- Szorzótábla ----
     * A külső ciklus a sorokat (i), a belső az oszlopokat (j) járja be.
     * Minden sor végén sortörést írunk. */
    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= 10; j++) {
            printf("%d\t", i * j);
        }
        printf("\n");
    }

    printf("\n");

    /* ---- Sakktábla ----
     * Egy mező sötét, ha (sor + oszlop) páros – így váltakoznak a mezők
     * soron belül és sorról sorra is. */
    for (int sor = 0; sor < 8; sor++) {
        for (int oszlop = 0; oszlop < 8; oszlop++) {
            if ((sor + oszlop) % 2 == 0) {
                printf("[]");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}
