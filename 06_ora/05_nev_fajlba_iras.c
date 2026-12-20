/*
 * 6. óra – Fájlkezelés, kötelező feladat 6.
 * Téma: fájl megnyitása írásra (fopen "w"), fprintf, fclose.
 *
 * Feladat: Írj programot, ami eltárolja a nevedet egy "player.txt" fájlban.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 05_nev_fajlba_iras.c -o player
 */

#include <stdio.h>

int main()
{
    char nev[50];
    printf("Neved: ");
    scanf("%49s", nev);

    /* fopen(fájlnév, mód): megnyit egy fájlt, és egy FILE* mutatót ad.
     * Gyakori módok:
     *   "r"  olvasás (a fájlnak léteznie kell)
     *   "w"  írás – ha létezik, TÖRLI a tartalmát, ha nem, létrehozza
     *   "a"  hozzáfűzés (append) – a végére ír
     *   "r+", "w+", "a+" – olvasás és írás együtt */
    FILE *f = fopen("player.txt", "w");

    /* Ha nem sikerült megnyitni (pl. nincs jogunk), NULL-t kapunk. */
    if (f == NULL) {
        printf("Nem sikerult megnyitni a fajlt!\n");
        return 1;
    }

    /* fprintf: ugyanaz, mint a printf, csak az első paraméterben
     * megadott fájlba ír. */
    fprintf(f, "%s\n", nev);

    /* Mindig zárjuk le a fájlt! Ekkor íródik ki biztosan a pufferből. */
    fclose(f);

    printf("A nevet elmentettem a player.txt fajlba.\n");
    return 0;
}
