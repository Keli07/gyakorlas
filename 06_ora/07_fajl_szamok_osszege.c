/*
 * 6. óra – Kötelező feladat 9.
 * Téma: fájl olvasása (fopen "r", fscanf), fájlnév parancssori argumentumból.
 *
 * Feladat: Olvasd vissza a fájl tartalmát, és add össze a benne lévő
 * számokat. A fájlnevet parancssori argumentumból kapd!
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 07_fajl_szamok_osszege.c -o osszeg
 * Futtatás: ./osszeg even_numbers.txt
 */

#include <stdio.h>

int main(int argc, char *argv[])
{
    if (argc < 2) {
        printf("Hasznalat: %s <fajlnev>\n", argv[0]);
        return 1;
    }

    FILE *f = fopen(argv[1], "r");
    if (f == NULL) {
        printf("Nem lehet megnyitni: %s\n", argv[1]);
        return 1;
    }

    /* fscanf: mint a scanf, csak fájlból olvas.
     * Visszatérési értéke a sikeresen beolvasott elemek száma;
     * a fájl végén (vagy hibás adatnál) nem 1, így kilépünk. */
    int szam;
    int osszeg = 0;
    while (fscanf(f, "%d", &szam) == 1) {
        osszeg += szam;
    }

    fclose(f);
    printf("A szamok osszege: %d\n", osszeg);
    return 0;
}
