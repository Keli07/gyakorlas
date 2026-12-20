/*
 * 4. óra – Gyakorló feladat 3-4.
 * Téma: szöveg feldolgozása karakterenként, karakterosztályozás,
 *       ékezetes karakterek tárolása (UTF-8).
 *
 * Feladatok:
 *   - Határozd meg, hány mássalhangzó és magánhangzó van a beírt szövegben
 *     (csak az angol abc betűit használjuk).
 *   - Ha egy karaktertömbbe beolvasod az "árvíztűrőtükörfúrógép" szót,
 *     hány bájton tárolódik?
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 07_maganhangzok_arvizturo.c -o magan
 */

#include <stdio.h>

#define MAX 200

int main()
{
    char szoveg[MAX];
    printf("Szoveg: ");
    fgets(szoveg, MAX, stdin);

    int magan = 0, massal = 0;
    for (int i = 0; szoveg[i] != '\0'; i++) {
        char c = szoveg[i];

        /* Nagybetű -> kisbetű: a kis- és nagybetűk kódja között
         * fix különbség van ('a' - 'A' = 32). */
        if (c >= 'A' && c <= 'Z') {
            c = c - 'A' + 'a';
        }

        /* Csak betűkkel foglalkozunk */
        if (c >= 'a' && c <= 'z') {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                magan++;
            } else {
                massal++;
            }
        }
    }
    printf("Maganhangzok: %d, massalhangzok: %d\n", magan, massal);

    /* ---- Ékezetes szó mérete ----
     * A forrásfájl UTF-8 kódolású. Az ékezetes betűk UTF-8-ban 2 bájtot
     * foglalnak, az ékezet nélküliek 1-et. Az "árvíztűrőtükörfúrógép"
     * 21 betű, ebből 9 ékezetes -> 21 + 9 = 30 bájt, + 1 a '\0' miatt.
     * A sizeof a tömb teljes méretét adja (a lezáró nullával együtt). */
    char arvizturo[] = "árvíztűrőtükörfúrógép";
    printf("\"%s\" merete: %zu bajt\n", arvizturo, sizeof(arvizturo));

    /* Bájtok megszámolása a '\0'-ig (ez a "hossz" – bájtban, nem betűben!) */
    int bajtok = 0;
    while (arvizturo[bajtok] != '\0') {
        bajtok++;
    }
    printf("Bajtok a lezaro nulla nelkul: %d\n", bajtok);

    return 0;
}
