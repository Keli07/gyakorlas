/*
 * 2. óra – Alaptípusok, kötelező 6. és gyakorló 9. feladat
 * Téma: a típusok mérete (sizeof), legnagyobb/legkisebb egész, túlcsordulás.
 *
 * Feladatok:
 *   - Írd ki, hány bájton ábrázol a géped egy int, long int, unsigned int,
 *     unsigned long int, char, bool, float, double, long double értéket.
 *   - Határozd meg a legnagyobb és legkisebb ábrázolható egészt (sizeof),
 *     tedd változóba a legnagyobbat, adj hozzá 1-et. Mi lett az eredmény?
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 03_meretek_sizeof_tulcsordulas.c -o meret
 */

#include <stdio.h>
#include <stdbool.h>

int main()
{
    /* A sizeof operátor megadja egy típus (vagy változó) méretét bájtban.
     * Az eredmény típusa size_t, ezt a %zu formázóval írjuk ki. */
    printf("int:               %zu bajt\n", sizeof(int));
    printf("long int:          %zu bajt\n", sizeof(long int));
    printf("unsigned int:      %zu bajt\n", sizeof(unsigned int));
    printf("unsigned long int: %zu bajt\n", sizeof(unsigned long int));
    printf("char:              %zu bajt\n", sizeof(char));
    printf("bool:              %zu bajt\n", sizeof(bool));
    printf("float:             %zu bajt\n", sizeof(float));
    printf("double:            %zu bajt\n", sizeof(double));
    printf("long double:       %zu bajt\n", sizeof(long double));

    /* ---- Legnagyobb / legkisebb int kiszámítása sizeof-fal ----
     * Egy int sizeof(int)*8 bitből áll (általában 32).
     * Előjeles számnál 1 bit az előjelé, így a legnagyobb érték
     * 2^(bitek-1) - 1, a legkisebb -2^(bitek-1).
     * 2 hatványát ciklussal számoljuk ki (long long-ban, hogy beleférjen). */
    int bitek = sizeof(int) * 8;
    long long hatvany = 1;
    for (int k = 0; k < bitek - 1; k++) {
        hatvany = hatvany * 2;      /* a végén: 2^(bitek-1) */
    }
    long long max = hatvany - 1;
    long long min = -hatvany;
    printf("\nint bitek szama: %d\n", bitek);
    printf("Legnagyobb int: %lld\n", max);   /* 2147483647 */
    printf("Legkisebb int:  %lld\n", min);   /* -2147483648 */

    /* ---- Túlcsordulás ----
     * Előjeles egész túlcsordulása C-ben NEM DEFINIÁLT viselkedés!
     * A gyakorlatban a legtöbb gépen "körbefordul" a legkisebb negatív
     * számra, de erre nem szabad építeni. */
    int legnagyobb = (int)max;
    printf("legnagyobb:     %d\n", legnagyobb);
    legnagyobb = legnagyobb + 1;   /* túlcsordul! */
    printf("legnagyobb + 1: %d\n", legnagyobb);

    /* Előjel nélküli (unsigned) típusnál a túlcsordulás DEFINIÁLT:
     * a legnagyobb értékhez 1-et adva 0 lesz (modulo 2^bitek). */
    unsigned int u = 0;
    u = u - 1;  /* "alulcsordul": a legnagyobb unsigned érték lesz */
    printf("\nunsigned 0 - 1: %u\n", u);
    u = u + 1;
    printf("ehhez + 1:      %u\n", u);

    return 0;
}
