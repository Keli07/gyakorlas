/*
 * 5. óra – Kötelező feladat 12.
 * Téma: stringek kezelése mutatókkal – saját strlen és strcmp.
 *
 * Feladat: Hogyan nézhet ki az strlen és az strcmp implementációja?
 * Írjuk meg és teszteljük őket!
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 07_sajat_strlen_strcmp.c -o mystr
 */

#include <stdio.h>

/* Hossz: addig lépkedünk, amíg el nem érjük a lezáró '\0'-t.
 * A const azt jelzi: a függvény nem módosítja a stringet. */
int my_strlen(const char *s)
{
    const char *p = s;
    while (*p != '\0') {
        p++;
    }
    return p - s;   /* a két mutató különbsége = karakterek száma */
}

/* Összehasonlítás, mint a valódi strcmp:
 *   < 0 ha a előrébb van, 0 ha egyenlők, > 0 ha b van előrébb.
 * Addig lépünk, amíg a karakterek egyeznek és nem értünk a végére;
 * az első eltérő karakterek különbsége adja az eredményt. */
int my_strcmp(const char *a, const char *b)
{
    while (*a != '\0' && *a == *b) {
        a++;
        b++;
    }
    /* unsigned char-ra alakítunk, hogy az ékezetes (128 feletti)
     * karakterek se legyenek negatívak */
    return (unsigned char)*a - (unsigned char)*b;
}

int main()
{
    printf("my_strlen(\"alma\")  = %d\n", my_strlen("alma"));
    printf("my_strlen(\"\")      = %d\n", my_strlen(""));

    printf("my_strcmp(\"alma\", \"alma\")   = %d\n", my_strcmp("alma", "alma"));
    printf("my_strcmp(\"alma\", \"korte\")  = %d\n", my_strcmp("alma", "korte"));
    printf("my_strcmp(\"korte\", \"alma\")  = %d\n", my_strcmp("korte", "alma"));
    printf("my_strcmp(\"alma\", \"almafa\") = %d\n", my_strcmp("alma", "almafa"));

    /* Fontos: az eredménynek csak az ELŐJELE számít, a pontos értéke nem. */
    return 0;
}
