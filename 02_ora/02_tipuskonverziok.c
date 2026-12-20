/*
 * 2. óra – Alaptípusok, kötelező feladatok 4-5. és 7.
 * Téma: alaptípusok közötti átjárhatóság (implicit és explicit konverzió),
 *       két szám átlaga valós eredménnyel.
 *
 * Feladat: Próbálj meg az int változónak értékül adni valós számot,
 * karaktert, logikai (bool) értéket és stringet. Mi a konverzió szabálya?
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 02_tipuskonverziok.c -o konv
 */

#include <stdio.h>
#include <stdbool.h>   /* a bool, true, false használatához (C99 óta) */

int main()
{
    int i;

    /* ---- valós -> egész ----
     * A tört rész LEVÁGÓDIK (nem kerekít!), 0 felé "csonkol". */
    i = 3.99;
    printf("3.99   -> int: %d\n", i);    /* 3 */
    i = -3.99;
    printf("-3.99  -> int: %d\n", i);    /* -3 */

    /* ---- karakter -> egész ----
     * A char valójában egy kis egész szám: a karakter ASCII kódja. */
    i = 'A';
    printf("'A'    -> int: %d\n", i);    /* 65 */

    /* ---- bool -> egész ----
     * true = 1, false = 0 */
    i = true;
    printf("true   -> int: %d\n", i);    /* 1 */
    i = false;
    printf("false  -> int: %d\n", i);    /* 0 */

    /* ---- string -> egész ----
     *     i = "hello";
     * Ez WARNING-ot ad (pointer -> int konverzió), a kapott érték egy
     * memóriacím (értelmetlen szám). Stringet NEM így alakítunk számmá!
     * (Erre később az atoi függvényt fogjuk használni.) */

    /* ---- egész -> valós ----
     * Pontosan átmegy (kis számoknál), csak .0 lesz a végén. */
    double d = 5;
    printf("5      -> double: %f\n", d);

    /* ---- egész -> karakter ----
     * A szám a karakter kódja lesz. */
    char c = 97;
    printf("97     -> char: %c\n", c);   /* 'a' */

    /* ---- egész -> bool ----
     * Minden NEM nulla érték true (1) lesz, a 0 pedig false (0). */
    bool b = 42;
    printf("42     -> bool: %d\n", b);   /* 1 */

    /* ---- Explicit konverzió (cast) ----
     * (típus)kifejezés alakban mi magunk kérjük a konverziót. */
    double pi = 3.14159;
    printf("(int)3.14159 = %d\n", (int)pi);

    /* ---- 7. feladat: két szám átlaga ----
     * HIBÁS: (a + b) / 2 -> egész osztás, levágja a tört részt. */
    int a = 3, bb = 4;
    printf("Hibas atlag:  %d\n", (a + bb) / 2);          /* 3 */
    /* HELYES: legalább az egyik operandus legyen valós. */
    printf("Helyes atlag: %.2f\n", (a + bb) / 2.0);      /* 3.50 */
    printf("Cast-tal:     %.2f\n", (double)(a + bb) / 2); /* 3.50 */

    return 0;
}
