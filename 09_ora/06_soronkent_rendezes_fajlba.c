/*
 * 9. óra – Haladó feladat
 * Téma: soronként változó számú adat – dinamikus tömb soronként,
 *       sscanf a sor feldolgozására, rendezés, írás fájlba.
 *
 * Feladat: Egy fájl minden sorában szóközzel elválasztott számok vannak.
 * Olvasd soronként, és minden sort növekvő sorrendben írj ki egy
 * output.txt nevű fájlba. Dinamikusan kezeld a memóriát!
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 06_soronkent_rendezes_fajlba.c -o sorrend
 * Futtatás: ./sorrend input.txt
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_SOR 1024

/* Egyszerű buborékrendezés (lásd 4. óra, medián feladat).
 * (A szabványos könyvtárban van qsort is, ami függvénymutatón keresztül
 *  kapja meg az összehasonlítást – a függvénymutatókat a 10. órán
 *  gyakoroljuk.) */
void rendez(int *t, int n)
{
    for (int kor = 0; kor < n - 1; kor++) {
        for (int i = 0; i < n - 1 - kor; i++) {
            if (t[i] > t[i + 1]) {
                int s = t[i];
                t[i] = t[i + 1];
                t[i + 1] = s;
            }
        }
    }
}

int main(int argc, char *argv[])
{
    if (argc != 2) {
        printf("Hasznalat: %s <bemeneti fajl>\n", argv[0]);
        return 1;
    }
    FILE *be = fopen(argv[1], "r");
    if (be == NULL) {
        printf("Nem lehet megnyitni: %s\n", argv[1]);
        return 1;
    }
    FILE *ki = fopen("output.txt", "w");
    if (ki == NULL) {
        fclose(be);
        return 1;
    }

    char sor[MAX_SOR];
    while (fgets(sor, MAX_SOR, be) != NULL) {
        int *szamok = NULL;
        int db = 0, kap = 0;

        /* sscanf: mint a scanf, csak STRINGBŐL olvas. A %n megadja,
         * hány karaktert dolgozott fel eddig, így tudunk továbblépni. */
        char *p = sor;
        int x, olvasott;
        while (sscanf(p, "%d%n", &x, &olvasott) == 1) {
            if (db == kap) {
                kap = kap ? kap * 2 : 8;
                int *uj = realloc(szamok, kap * sizeof(int));
                if (uj == NULL) {
                    free(szamok);
                    fclose(be);
                    fclose(ki);
                    return 1;
                }
                szamok = uj;
            }
            szamok[db++] = x;
            p += olvasott;
        }

        rendez(szamok, db);

        for (int i = 0; i < db; i++) {
            fprintf(ki, "%d%c", szamok[i], i + 1 < db ? ' ' : '\n');
        }
        if (db == 0) {
            fprintf(ki, "\n");   /* üres sor marad üres */
        }
        free(szamok);
    }

    fclose(be);
    fclose(ki);
    printf("Kesz: output.txt\n");
    return 0;
}
