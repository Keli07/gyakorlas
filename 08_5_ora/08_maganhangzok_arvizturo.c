/*
 * 8.5 óra – Opcionális feladatok 2-3.
 * Téma: karakterosztályozás ctype.h függvényekkel; UTF-8 bájtok száma.
 *
 * Feladatok:
 *   - Hány mássalhangzó és magánhangzó van a beírt szövegben?
 *     (Csak az angol abc betűit használjuk.)
 *   - Hány bájton tárolódik az "árvíztűrőtükörfúrógép" egy karaktertömbben?
 *
 * (A 4. órás változat kézzel vizsgálta a betűket; itt a ctype.h
 *  függvényeit és az fgets-et használjuk.)
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 08_maganhangzok_arvizturo.c -o magan
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char s[256];
    printf("Szoveg: ");
    fgets(s, sizeof(s), stdin);

    int magan = 0, massal = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = s[i];
        /* isalpha: betű-e (az angol abc szerint, "C" locale-ban)
         * tolower: kisbetűs párja */
        if (isalpha(c)) {
            /* strchr("aeiou", x): benne van-e x a magánhangzók között */
            if (strchr("aeiou", tolower(c)) != NULL) {
                magan++;
            } else {
                massal++;
            }
        }
    }
    printf("Maganhangzok: %d, massalhangzok: %d\n", magan, massal);

    /* UTF-8-ban az ékezetes magyar betűk 2 bájtosak:
     * 21 betű + 9 ékezetes extra bájt = 30 bájt, + '\0' = 31 */
    char szo[] = "árvíztűrőtükörfúrógép";
    printf("strlen = %zu bajt, sizeof = %zu bajt\n", strlen(szo), sizeof(szo));
    return 0;
}
