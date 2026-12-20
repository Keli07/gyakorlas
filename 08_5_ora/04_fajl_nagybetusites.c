/*
 * 8.5 óra – Kötelező feladatok 5-6.
 * Téma: fájl olvasása fgets-szel, nagybetűsítés (toupper),
 *       kiírás képernyőre és másik fájlba (fprintf).
 *
 * Feladat:
 *   5) Nyiss meg egy szövegfájlt (fopen), olvasd be fgets-szel, alakítsd
 *      csupa nagybetűssé, írd ki a képernyőre, és zárd be (fclose).
 *   6) A nagybetűs szöveget írd egy másik fájlba is (fprintf).
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 04_fajl_nagybetusites.c -o nagybetu
 * Futtatás: ./nagybetu be.txt ki.txt
 */

#include <stdio.h>
#include <ctype.h>   /* toupper, tolower, isdigit, isalpha, ... */

#define MAX_SOR 512

int main(int argc, char *argv[])
{
    if (argc != 3) {
        printf("Hasznalat: %s <bemeneti fajl> <kimeneti fajl>\n", argv[0]);
        return 1;
    }

    FILE *be = fopen(argv[1], "r");
    if (be == NULL) {
        printf("Nem lehet megnyitni: %s\n", argv[1]);
        return 1;
    }
    FILE *ki = fopen(argv[2], "w");
    if (ki == NULL) {
        printf("Nem lehet letrehozni: %s\n", argv[2]);
        fclose(be);
        return 1;
    }

    char sor[MAX_SOR];
    /* Soronként olvasunk, amíg az fgets NULL-t nem ad (fájl vége). */
    while (fgets(sor, MAX_SOR, be) != NULL) {
        for (int i = 0; sor[i] != '\0'; i++) {
            /* toupper: ha kisbetű, a nagybetűs párját adja, különben
             * változatlanul visszaadja. unsigned char-ra kell alakítani! */
            sor[i] = toupper((unsigned char)sor[i]);
        }
        printf("%s", sor);         /* 5) képernyőre (standard output) */
        fprintf(ki, "%s", sor);    /* 6) a másik fájlba */
    }

    fclose(be);
    fclose(ki);
    return 0;
}
