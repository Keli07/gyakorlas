/*
 * 6. óra – Kötelező feladatok 7-8.
 * Téma: "w" (felülírás) és "a" (hozzáfűzés) mód különbsége.
 *
 * Feladat: Egy egész tömb páros számait írd bele az "even_numbers.txt"
 * fájlba. Futtasd újra: bővült a fájl? (Nem, ha "w"-vel nyitottuk.)
 * Módosítsd úgy, hogy a fájl bővüljön az újabb adatokkal ("a" mód).
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 06_paros_szamok_fajlba_w_es_a.c -o even
 * Futtatás: ./even      (felülír)
 *           ./even a    (hozzáfűz)
 *           cat even_numbers.txt
 */

#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    int t[] = {3, 8, 12, 5, 7, 20, 1, 4};
    int n = sizeof(t) / sizeof(t[0]);

    /* Ha az első argumentum "a", hozzáfűzünk, különben felülírunk. */
    const char *mod = "w";
    if (argc > 1 && strcmp(argv[1], "a") == 0) {
        mod = "a";
    }

    FILE *f = fopen("even_numbers.txt", mod);
    if (f == NULL) {
        printf("Nem sikerult megnyitni a fajlt!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (t[i] % 2 == 0) {
            fprintf(f, "%d\n", t[i]);
        }
    }

    fclose(f);
    printf("Kiirva \"%s\" modban. Nezd meg: cat even_numbers.txt\n", mod);
    return 0;
}
