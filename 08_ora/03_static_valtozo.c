/*
 * 8. óra – Kötelező feladat 7. és gyakorló feladat 3.
 * Téma: static lokális változó – megőrzi az értékét a hívások között.
 *
 * Feladatok:
 *   - Függvényben static változó: növeld és írd ki, hívd meg többször.
 *   - Static változóval készíts faktoriális függvényt, ami számon tartja,
 *     hányszor hívták 1-nél kisebb paraméterrel!
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 03_static_valtozo.c -o static
 */

#include <stdio.h>

void szamol(void)
{
    /* Sima lokális: minden hívásnál újra létrejön és 0-ról indul. */
    int normal = 0;

    /* static lokális: csak EGYSZER inicializálódik (a program indulásakor),
     * és a függvény végén NEM szűnik meg – a következő híváskor a korábbi
     * értékkel folytatja. Kívülről viszont ugyanúgy nem látható. */
    static int statikus = 0;

    normal++;
    statikus++;
    printf("normal = %d, statikus = %d\n", normal, statikus);
}

/* Faktoriális, ami számolja a "hibás" (1-nél kisebb) hívásokat. */
unsigned long long faktorialis(int n)
{
    static int kicsi_hivasok = 0;

    if (n < 1) {
        kicsi_hivasok++;
        printf("  (1-nel kisebb parameterrel hivtak mar %d-szor)\n", kicsi_hivasok);
        return 1;
    }

    unsigned long long eredmeny = 1;
    for (int i = 2; i <= n; i++) {
        eredmeny *= i;
    }
    return eredmeny;
}

int main()
{
    szamol();   /* normal = 1, statikus = 1 */
    szamol();   /* normal = 1, statikus = 2 */
    szamol();   /* normal = 1, statikus = 3 */

    printf("\n5! = %llu\n", faktorialis(5));
    printf("0! = %llu\n", faktorialis(0));
    printf("-3! = %llu\n", faktorialis(-3));
    printf("3! = %llu\n", faktorialis(3));
    return 0;
}
