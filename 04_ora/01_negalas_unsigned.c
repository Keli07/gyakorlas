/*
 * 4. óra – Kötelező feladat 1.
 * Téma: függvény paraméter-átadása (érték szerint), unsigned paraméter.
 *
 * Feladat: Írj függvényt, amely (-1)-gyel szorozza a kapott számot.
 * Mi történik, ha unsigned változót adunk át neki?
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 01_negalas_unsigned.c -o neg
 */

#include <stdio.h>

/* A függvény egy int-et vár és int-et ad vissza.
 * C-ben a paraméter ÉRTÉK SZERINT adódik át: a függvény egy másolatot
 * kap, az eredeti változó nem változik meg. */
int negal(int x)
{
    return x * (-1);
}

int main()
{
    int a = 5;
    printf("negal(%d) = %d\n", a, negal(a));
    printf("a erteke a hivas utan is: %d\n", a);   /* továbbra is 5 */

    /* unsigned változó átadása:
     * Az unsigned érték int-té konvertálódik a hívásnál. Amíg belefér
     * az int-be (kis számok), minden rendben: -7 lesz az eredmény. */
    unsigned int u = 7;
    printf("negal(%u) = %d\n", u, negal(u));

    /* De ha az eredményt unsigned változóba tesszük, a -7 nem ábrázolható,
     * ezért "körbefordul" egy nagy pozitív számmá (2^32 - 7). */
    unsigned int eredmeny = negal(u);
    printf("unsigned-be mentve: %u\n", eredmeny);

    /* Ha pedig az unsigned érték nagyobb, mint a legnagyobb int,
     * már a paraméter-átadáskor elromlik az érték. */
    unsigned int nagy = 3000000000u;
    printf("negal(%u) = %d  (hibas!)\n", nagy, negal(nagy));

    return 0;
}
