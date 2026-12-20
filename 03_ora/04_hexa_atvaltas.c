/*
 * 3. óra – Gyakorló feladat 2.
 * Téma: karakterek és számok "átjárhatósága" (ASCII kódok), getchar.
 *
 * Feladat: Olvass be 0-9, a-f karaktereket (minden másra adj hibát).
 * A beolvasott sorozatot értelmezd hexadecimális számként, és alakítsd
 * át 10-es számrendszerbe.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 04_hexa_atvaltas.c -o hexa
 * Példa: 1f -> 31,  ff -> 255,  10 -> 16
 */

#include <stdio.h>

int main()
{
    printf("Hexadecimalis szam (0-9, a-f), Enter-rel zarva: ");

    long ertek = 0;   /* a 10-es számrendszerbeli eredmény */
    int c;            /* a getchar int-et ad vissza (EOF miatt) */

    /* getchar(): egyetlen karaktert olvas a standard inputról.
     * Addig olvasunk, amíg sortörést ('\n') nem kapunk. */
    while ((c = getchar()) != '\n' && c != EOF) {
        int jegy;

        /* A karakterek valójában számok (ASCII kód), és a '0'..'9' illetve
         * 'a'..'f' kódok egymás után következnek. Így:
         *   '7' - '0' = 7
         *   'c' - 'a' = 2  -> +10 -> 12 */
        if (c >= '0' && c <= '9') {
            jegy = c - '0';
        } else if (c >= 'a' && c <= 'f') {
            jegy = c - 'a' + 10;
        } else {
            printf("Hiba: ervenytelen karakter: '%c'\n", c);
            return 1;   /* nem 0 visszatérési érték: hiba történt */
        }

        /* Helyiérték szerinti "hozzáfűzés": az eddigi értéket 16-tal
         * szorozzuk (eltoljuk egy hexa helyiértékkel), és hozzáadjuk az új jegyet. */
        ertek = ertek * 16 + jegy;
    }

    printf("Decimalisan: %ld\n", ertek);
    /* Ellenőrzés: a printf %lx formázója hexában írja vissza. */
    printf("Ellenorzes (hexa): %lx\n", ertek);
    return 0;
}
