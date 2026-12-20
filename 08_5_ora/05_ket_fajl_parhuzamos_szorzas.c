/*
 * 8.5 óra – Kötelező feladat 7.
 * Téma: két fájl párhuzamos olvasása fscanf-fel, írás harmadik fájlba.
 *
 * Feladat: Két fájl ugyanannyi számot tartalmaz. Olvasd be párhuzamosan
 * a számokat, és írd ki a szorzatukat egy harmadik fájlba!
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 05_ket_fajl_parhuzamos_szorzas.c -o szoroz
 * Futtatás: ./szoroz a.txt b.txt szorzat.txt
 * (A program indulás előtt létre is hozza a két példafájlt, ha "-demo"
 *  az első argumentum:  ./szoroz -demo)
 */

#include <stdio.h>
#include <string.h>

/* Létrehoz két példafájlt, hogy legyen min kipróbálni. */
void demo_fajlok(void)
{
    FILE *a = fopen("a.txt", "w");
    FILE *b = fopen("b.txt", "w");
    if (a == NULL || b == NULL) {
        return;
    }
    fprintf(a, "1 2 3 4 5\n");
    fprintf(b, "10 20 30 40 50\n");
    fclose(a);
    fclose(b);
}

int main(int argc, char *argv[])
{
    const char *n1 = "a.txt", *n2 = "b.txt", *n3 = "szorzat.txt";

    if (argc == 2 && strcmp(argv[1], "-demo") == 0) {
        demo_fajlok();
    } else if (argc == 4) {
        n1 = argv[1];
        n2 = argv[2];
        n3 = argv[3];
    } else {
        printf("Hasznalat: %s <fajl1> <fajl2> <kimenet>  vagy  %s -demo\n", argv[0], argv[0]);
        return 1;
    }

    FILE *f1 = fopen(n1, "r");
    FILE *f2 = fopen(n2, "r");
    FILE *f3 = fopen(n3, "w");
    if (f1 == NULL || f2 == NULL || f3 == NULL) {
        printf("Nem sikerult megnyitni valamelyik fajlt!\n");
        if (f1) fclose(f1);
        if (f2) fclose(f2);
        if (f3) fclose(f3);
        return 1;
    }

    int x, y;
    /* Mindkét fájlból egyszerre olvasunk egy-egy számot; ha bármelyik
     * elfogy (fscanf != 1), megállunk. */
    while (fscanf(f1, "%d", &x) == 1 && fscanf(f2, "%d", &y) == 1) {
        fprintf(f3, "%d\n", x * y);
    }

    fclose(f1);
    fclose(f2);
    fclose(f3);
    printf("Kesz: %s\n", n3);
    return 0;
}
