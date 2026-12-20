/*
 * 2. óra – Alaptípusok, kötelező feladatok 1-3.
 * Téma: változó kezdőértéke, elágazás (if / else if / else), maradékos osztás.
 *
 * Feladatok:
 *   1) Deklarálj egy int változót, és írd ki az értékét. Mi a kezdőértéke?
 *   2) Adj neki új értéket (scanf-fel), majd írd ki, páros vagy páratlan.
 *   3) Írd ki, hogy a szám pozitív, negatív vagy nulla.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 01_kezdoertek_paros_elojel.c -o paros
 */

#include <stdio.h>

int main()
{
    /* 1) Egy lokális változó, amit nem inicializáltunk, "memóriaszemetet"
     * tartalmaz: azt, ami épp ott volt a memóriában. Ez bármi lehet!
     * A -Wall kapcsoló erre figyelmeztet is ("may be used uninitialized").
     * Tanulság: MINDIG adj kezdőértéket a változóidnak!
     *
     *     int x;
     *     printf("%d\n", x);   // <- nem definiált érték
     */
    int x = 0;   /* így már biztosan 0 a kezdőértéke */
    printf("Kezdoertek: %d\n", x);

    /* 2) Új érték beolvasása */
    printf("Adj meg egy egesz szamot: ");
    scanf("%d", &x);

    /* Egy szám páros, ha 2-vel osztva 0 a maradék.
     * Az if feltétele egy kifejezés: ha nem 0, akkor IGAZ. */
    if (x % 2 == 0) {
        printf("%d paros\n", x);
    } else {
        printf("%d paratlan\n", x);
    }
    /* Megjegyzés: negatív páratlan számra x % 2 értéke -1 (nem 1!),
     * ezért vizsgáljuk az == 0 esetet, az mindig helyes. */

    /* 3) Előjel vizsgálata: több ág else if-fel */
    if (x > 0) {
        printf("%d pozitiv\n", x);
    } else if (x < 0) {
        printf("%d negativ\n", x);
    } else {
        printf("A szam nulla\n");
    }

    return 0;
}
