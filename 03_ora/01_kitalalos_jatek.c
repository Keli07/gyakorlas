/*
 * 3. óra – Kötelező feladatok 1-3.
 * Téma: ciklusok (while, do-while, for), #define, rand(), ?: operátor,
 *       függvények elődeklarációval.
 *
 * Feladat (guessing): addig olvass be számot, amíg az nem egyezik a
 * gondolt számmal. Hibás tipp esetén írd ki, hogy túl kicsi vagy túl nagy.
 *   + számold a hibás próbálkozásokat, és ez alapján adj szöveges értékelést
 *   + szervezd a kódot függvényekbe: get_target, guessing, evaluate
 *     (mindegyiknek legyen elődeklarációja)
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 01_kitalalos_jatek.c -o guess
 */

#include <stdio.h>
#include <stdlib.h>   /* rand, srand */
#include <time.h>     /* time – a véletlenszám-generátor "magjához" */

/* #define: szimbolikus konstans. Az előfeldolgozó a fordítás előtt
 * minden MAX_SZAM-ot lecserél 100-ra. Így egy helyen tudjuk módosítani. */
#define MAX_SZAM 100

/* ---------- Függvények elődeklarációja (prototípusa) ----------
 * A fordító fentről lefelé olvas: ha a main-ben használunk egy függvényt,
 * amit csak a main UTÁN definiálunk, előtte jeleznünk kell a létezését.
 * Ez a "szignatúra": visszatérési típus, név, paraméterek típusa. */
int get_target(void);
int guessing(int target);
void evaluate(int hibak);

int main()
{
    int target = get_target();
    int hibak = guessing(target);
    evaluate(hibak);
    return 0;
}

/* Visszaad egy véletlen számot 1 és MAX_SZAM között. */
int get_target(void)
{
    /* A rand() mindig ugyanazt a sorozatot adná, ha nem adnánk meg
     * egy "magot" (seed). Az aktuális idő minden futásnál más. */
    srand(time(NULL));

    /* rand() % MAX_SZAM -> 0 .. MAX_SZAM-1, ehhez +1 -> 1 .. MAX_SZAM */
    return rand() % MAX_SZAM + 1;

    /* Teszteléshez lehet "beégetett" konstans is:  return 42; */
}

/* Bekéri a tippeket, amíg el nem találja; visszaadja a hibás tippek számát. */
int guessing(int target)
{
    int tipp;
    int hibak = 0;

    printf("Gondoltam egy szamra 1 es %d kozott.\n", MAX_SZAM);

    /* do-while: hátultesztelős ciklus, a törzs EGYSZER MINDENKÉPP lefut,
     * és csak utána vizsgálja a feltételt. Itt pont ez kell, hiszen
     * legalább egyszer tippelni kell. */
    do {
        printf("Tipp: ");
        scanf("%d", &tipp);

        if (tipp != target) {
            hibak++;   /* ++ : eggyel növeli a változót */
            /* A ?: (ternary) operátor: feltetel ? ertek_ha_igaz : ertek_ha_hamis
             * Itt egy if-else-t vált ki, ami csak a kiírt szövegben különbözik. */
            printf("%s\n", tipp < target ? "Tul kicsi!" : "Tul nagy!");
        }
    } while (tipp != target);

    /* Ugyanez elöltesztelős while ciklussal is megírható:
     *
     *     tipp = target + 1;          // biztosan ne egyezzen elsőre
     *     while (tipp != target) {
     *         scanf("%d", &tipp);
     *         ...
     *     }
     *
     * vagy for ciklussal (a for három része bármelyik elhagyható):
     *
     *     for (scanf("%d", &tipp); tipp != target; scanf("%d", &tipp)) { ... }
     */

    printf("Eltalaltad! A szam: %d\n", target);
    return hibak;
}

/* A hibák száma alapján szöveges értékelés. */
void evaluate(int hibak)
{
    printf("Hibas tippek szama: %d\n", hibak);

    if (hibak == 0) {
        printf("Ertekeles: Gondolatolvaso vagy!\n");
    } else if (hibak <= 5) {
        printf("Ertekeles: Nagyon ugyes!\n");
    } else if (hibak <= 10) {
        printf("Ertekeles: Nem rossz.\n");
    } else {
        printf("Ertekeles: Legkozelebb probalj felezni!\n");
    }
}
