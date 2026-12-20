/*
 * 6. óra – Gyakorló feladat 2.
 * Téma: keresés tétele hátultesztelős (do-while) ciklussal, break.
 *
 * Feladat: Írd meg a keresés tételét hátultesztelős ciklussal! Add vissza
 * a tömb azon indexét, ahol a keresett elem található. Találat esetén
 * lépj ki a ciklusból (break).
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 09_kereses_hatultesztelo.c -o keres
 */

#include <stdio.h>

/* Visszatér a keresett elem indexével, vagy -1-gyel, ha nincs benne. */
int keres(int t[], int n, int keresett)
{
    int index = -1;
    int i = 0;

    if (n == 0) {
        return -1;   /* üres tömbnél a do-while törzse se fusson le */
    }

    /* A do-while törzse legalább egyszer lefut, ezért kellett
     * fent az üres tömb esetét külön kezelni. */
    do {
        if (t[i] == keresett) {
            index = i;
            break;            /* megvan: azonnal kilépünk a ciklusból */
        }
        i++;
    } while (i < n);

    return index;
}

int main()
{
    int t[] = {5, 9, 13, 2, 8, 13};
    int n = sizeof(t) / sizeof(t[0]);

    int keresett;
    printf("Keresett szam: ");
    scanf("%d", &keresett);

    int idx = keres(t, n, keresett);
    if (idx >= 0) {
        printf("Megtalaltam a(z) %d. indexen.\n", idx);
    } else {
        printf("Nincs benne a tombben.\n");
    }
    return 0;
}
