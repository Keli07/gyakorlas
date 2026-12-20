/*
 * 6. óra – Kötelező feladat 5.
 * Téma: rekurzió – termináló eset és rekurzív hívás.
 *
 * Feladat: Írjuk meg a faktoriális műveletet rekurzió segítségével.
 *   n! = n * (n-1)!,   0! = 1
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 04_faktorialis_rekurzio.c -o fakt
 */

#include <stdio.h>

/* Egy rekurzív függvény két fő része:
 *  1) TERMINÁLÓ ESET: amikor már nem hívja meg önmagát (különben végtelen
 *     rekurzió lenne, és a program a stack betelése miatt elszállna).
 *  2) REKURZÍV ESET: kisebb problémára visszavezetve meghívja önmagát. */
unsigned long long faktorialis(int n)
{
    if (n <= 1) {                       /* 1) termináló eset */
        return 1;
    }
    return n * faktorialis(n - 1);      /* 2) rekurzív eset */
}
/* Pl. faktorialis(4) kiértékelése:
 *   4 * faktorialis(3)
 *   4 * (3 * faktorialis(2))
 *   4 * (3 * (2 * faktorialis(1)))
 *   4 * (3 * (2 * 1)) = 24 */

int main()
{
    for (int i = 0; i <= 20; i++) {
        printf("%2d! = %llu\n", i, faktorialis(i));
    }
    /* 20! még belefér egy 64 bites unsigned long long-ba, 21! már nem. */
    return 0;
}
