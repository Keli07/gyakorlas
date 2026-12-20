/*
 * 6. óra – Kötelező feladat 2.
 * Téma: string.h függvényei: strlen, strchr, strstr, strcmp.
 *
 * Feladat: Olvass szavakat a standard bemenetről, és:
 *   a) írd ki az 5 karakternél hosszabb szavakat (strlen)
 *   b) írd ki az 'x' karaktert tartalmazó szavakat (strchr)
 *   c) írd ki az "alma" részt tartalmazó szavakat, pl. dalmata, almafa (strstr)
 *   d) vizsgáld meg, szerepel-e a "cica" szó (strcmp)
 *   e) írd ki a számjegyet tartalmazó szavakat
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 02_szavak_string_fuggvenyek.c -o szavak
 * Kipróbálás: echo "almafa dalmata cica box r2d2 kiskutya" | ./szavak
 */

#include <stdio.h>
#include <string.h>

#define MAX_SZO 100

int main()
{
    char szo[MAX_SZO];
    int volt_cica = 0;

    printf("Irj szavakat (vege: Ctrl+D / Windowson Ctrl+Z):\n");

    /* A scanf visszatérési értéke a sikeresen beolvasott elemek száma.
     * A bemenet végén (EOF) nem 1-et ad vissza, így kilépünk. */
    while (scanf("%99s", szo) == 1) {

        /* a) strlen: a string hossza a '\0' nélkül */
        if (strlen(szo) > 5) {
            printf("[hosszu]   %s\n", szo);
        }

        /* b) strchr(s, c): az első c karakterre mutató pointert adja,
         *    vagy NULL-t, ha nincs benne. */
        if (strchr(szo, 'x') != NULL) {
            printf("[x betu]   %s\n", szo);
        }

        /* c) strstr(s, minta): a minta első előfordulására mutat, vagy NULL */
        if (strstr(szo, "alma") != NULL) {
            printf("[alma]     %s\n", szo);
        }

        /* d) strcmp: 0-t ad vissza, ha a két string egyenlő.
         *    VIGYÁZAT: stringeket NEM lehet == -vel összehasonlítani,
         *    az csak a címeket hasonlítaná össze! */
        if (strcmp(szo, "cica") == 0) {
            volt_cica = 1;
        }

        /* e) számjegy keresése: strpbrk az első olyan karaktert keresi,
         *    ami a megadott halmazban van. (Ciklussal is megoldható.) */
        if (strpbrk(szo, "0123456789") != NULL) {
            printf("[szamjegy] %s\n", szo);
        }
    }

    printf("A \"cica\" szo %s.\n", volt_cica ? "szerepelt" : "nem szerepelt");
    return 0;
}
