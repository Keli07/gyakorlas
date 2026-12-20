/*
 * 9. óra – Kötelező feladatok 4-6.
 * Téma: szavak tárolása tömbben (char* tömb + malloc), fordított kiírás,
 *       darabszám parancssori argumentumból, "END" szóra leállás.
 *
 * Feladatok:
 *   4) Olvass be 5 szót, és írd ki fordított sorrendben (tömbbel).
 *   5) A szavak számát parancssori argumentumként kapd.
 *   6) Ha a felhasználó "END"-et ír, a beolvasás álljon le korábban.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 03_szavak_forditott_sorrendben.c -o forditott
 * Futtatás: ./forditott        (alapból 5 szó)
 *           ./forditott 3      (3 szó)
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_HOSSZ 100

int main(int argc, char *argv[])
{
    /* 5) darabszám argumentumból, alapértelmezés 5 (4. feladat) */
    int n = 5;
    if (argc > 1) {
        n = atoi(argv[1]);
    }
    if (n <= 0) {
        printf("Pozitiv szamot adj meg!\n");
        return 1;
    }

    /* Egy n elemű, char* mutatókból álló tömböt foglalunk dinamikusan
     * (n futásidőben derül ki). Minden elem majd egy-egy szóra mutat. */
    char **szavak = malloc(n * sizeof(char *));
    if (szavak == NULL) {
        return 1;
    }

    int db = 0;
    char buf[MAX_HOSSZ];
    printf("Irj be %d szot (END = vege):\n", n);
    while (db < n && scanf("%99s", buf) == 1) {
        /* 6) END szóra leállunk */
        if (strcmp(buf, "END") == 0) {
            break;
        }
        /* Minden szónak pontosan akkora helyet foglalunk, amekkora kell. */
        szavak[db] = malloc(strlen(buf) + 1);
        if (szavak[db] == NULL) {
            break;
        }
        strcpy(szavak[db], buf);
        db++;
    }

    printf("Forditott sorrendben:\n");
    for (int i = db - 1; i >= 0; i--) {
        printf("%s\n", szavak[i]);
    }

    /* Felszabadítás: előbb az egyes szavakat, AZTÁN a mutatótömböt.
     * (Fordított sorrendben, mint a foglalás.) */
    for (int i = 0; i < db; i++) {
        free(szavak[i]);
    }
    free(szavak);
    return 0;
}
