/*
 * 9. óra – Dinamikus memóriakezelés, kötelező feladat 1.
 * Téma: malloc és free – pontosan akkora memória foglalása, amekkora kell.
 *
 * Feladat: Kérj be egy legfeljebb 20 karakteres szöveget, és készíts róla
 * másolatot, ami csak akkora memóriát használ, ami feltétlenül szükséges.
 * (strlen + malloc)
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 01_szoveg_masolat_malloc.c -o masolat
 */

#include <stdio.h>
#include <stdlib.h>   /* malloc, free */
#include <string.h>   /* strlen, strcpy, strcspn */

#define MAX 21   /* 20 karakter + '\0' */

int main()
{
    char eredeti[MAX];
    printf("Szoveg (max 20 karakter): ");
    fgets(eredeti, MAX, stdin);
    eredeti[strcspn(eredeti, "\n")] = '\0';

    /* ---- Dinamikus foglalás ----
     * malloc(bajtok): a HEAP-en foglal ennyi bájtot, és az első bájtra
     * mutató void* pointert adja vissza (ami bármilyen pointerré alakítható).
     * Ha nem sikerül, NULL-t ad – ezt mindig ellenőrizni kell!
     * Mennyi kell? strlen(eredeti) karakter + 1 a lezáró '\0'-nak. */
    size_t hossz = strlen(eredeti);
    char *masolat = malloc(hossz + 1);
    if (masolat == NULL) {
        printf("Nem sikerult memoriat foglalni!\n");
        return 1;
    }

    strcpy(masolat, eredeti);

    printf("Eredeti:  \"%s\" (tomb merete: %zu bajt)\n", eredeti, sizeof(eredeti));
    printf("Masolat:  \"%s\" (foglalt: %zu bajt)\n", masolat, hossz + 1);

    /* ---- Felszabadítás ----
     * A heap-en foglalt memória NEM szabadul fel magától (a lokális
     * változókkal ellentétben). Ha nem hívjuk meg a free-t, memóriaszivárgás
     * (memory leak) lesz. Minden malloc-hoz pontosan egy free tartozik! */
    free(masolat);
    masolat = NULL;   /* jó szokás: így véletlenül sem használjuk újra */

    return 0;
}
