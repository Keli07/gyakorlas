/*
 * 1. óra – Standard I/O, gyakorló feladat
 * Téma: szöveg (string) tárolása karaktertömbben, %s formázó.
 *
 * Feladat: Írj programot, ami a neveden köszönt. A nevedet tárold változóban.
 * Használd a char[] típust és a %s formázó karaktert.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 06_koszontes_nevvel_char_tomb.c -o koszon
 */

#include <stdio.h>

int main()
{
    /* C-ben nincs külön "string" típus: a szöveg karakterek tömbje.
     * char nev[10] -> 10 darab karakter fér bele.
     * FONTOS: a szöveg végét egy láthatatlan '\0' (lezáró nulla) karakter
     * jelzi, ennek is kell hely! Így 10 elemű tömbbe legfeljebb 9 betű fér. */
    char nev[10] = "Keli";

    /* %s: szöveg (karaktertömb) kiírása. Tömb esetén NEM kell & jel. */
    printf("Szia, %s!\n", nev);

    /* Beolvasás billentyűzetről is lehetséges.
     * A scanf("%s") csak az első szóközig olvas, és tömbnél nem kell &,
     * mert a tömb neve már eleve egy memóriacímet jelent.
     * A %9s azt jelenti: legfeljebb 9 karaktert olvass, így nem írunk
     * túl a tömbön (a 10. hely a lezáró '\0'-é). */
    char masik_nev[10];
    printf("Hogy hivnak? ");
    scanf("%9s", masik_nev);
    printf("Szia, %s!\n", masik_nev);

    return 0;
}
