/*
 * 6. óra – Gyakorló feladat 5.
 * Téma: fájl soronkénti olvasása (fgets), argumentumok feldolgozása.
 *
 * Feladat: Írd ki egy fájl n-edik sorát. A fájl nevét és n-t
 * parancssori argumentumként lehessen megadni.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 12_fajl_n_edik_sora.c -o nsor
 * Futtatás: ./nsor 12_fajl_n_edik_sora.c 3
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_SOR 1024

int main(int argc, char *argv[])
{
    if (argc != 3) {
        printf("Hasznalat: %s <fajlnev> <n>\n", argv[0]);
        return 1;
    }

    int n = atoi(argv[2]);
    if (n < 1) {
        printf("n legalabb 1 legyen!\n");
        return 1;
    }

    FILE *f = fopen(argv[1], "r");
    if (f == NULL) {
        printf("Nem lehet megnyitni: %s\n", argv[1]);
        return 1;
    }

    /* fgets: egy sort olvas (max MAX_SOR-1 karaktert), a végén NULL-t ad. */
    char sor[MAX_SOR];
    int aktualis = 0;
    int megvan = 0;
    while (fgets(sor, MAX_SOR, f) != NULL) {
        aktualis++;
        if (aktualis == n) {
            printf("%s", sor);   /* a sor végén ott a '\n' */
            megvan = 1;
            break;
        }
    }

    if (!megvan) {
        printf("A fajlnak csak %d sora van.\n", aktualis);
    }

    fclose(f);
    return 0;
}
