/*
 * 6. óra – Kötelező feladat 4.
 * Téma: parancssori argumentumok számmá alakítása (atoi), számlálós ciklus.
 *
 * Feladat: Írj szorzást végző programot, amely egy számlálós ciklusban
 * összeadja az első paraméterül kapott számot a második paraméter
 * értékészer, majd kiírja az eredményt.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 03_szorzas_argumentumokbol_atoi.c -o szoroz
 * Futtatás: ./szoroz 6 7    ->  42
 */

#include <stdio.h>
#include <stdlib.h>   /* atoi */

int main(int argc, char *argv[])
{
    /* Mindig ellenőrizzük, hogy kaptunk-e elég argumentumot! */
    if (argc != 3) {
        printf("Hasznalat: %s <szam1> <szam2>\n", argv[0]);
        return 1;
    }

    /* atoi ("ASCII to integer"): stringből egész számot csinál.
     * Ha nem számot kap, 0-t ad vissza (hibát nem jelez). */
    int a = atoi(argv[1]);
    int b = atoi(argv[2]);

    int eredmeny = 0;
    for (int i = 0; i < b; i++) {
        eredmeny += a;
    }
    /* Megjegyzés: negatív b esetén a ciklus nem fut le – ezt külön
     * kezelhetnénk (pl. abszolút értékkel és előjelfordítással). */

    printf("%d * %d = %d\n", a, b, eredmeny);
    return 0;
}
