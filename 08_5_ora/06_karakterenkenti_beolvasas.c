/*
 * 8.5 óra – Kötelező feladat 8.
 * Téma: mely beolvasó függvények alkalmasak karakterek EGYESÉVEL való
 *       beolvasására a standard inputról?
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 06_karakterenkenti_beolvasas.c -o karakter
 * Kipróbálás: echo "abc" | ./karakter
 *
 * Összefoglaló:
 *   getchar()          – IGEN, pontosan erre való (= getc(stdin))
 *   getc(stdin)        – IGEN
 *   fgetc(stdin)       – IGEN (függvény, a getc lehet makró)
 *   scanf("%c", &c)    – IGEN, a whitespace-eket is beolvassa
 *   scanf(" %c", &c)   – a szóköz miatt ÁTUGORJA a whitespace-eket
 *   fgets              – NEM, egész sort olvas
 *   scanf("%s")        – NEM, egész szót olvas
 */

#include <stdio.h>

int main()
{
    int c;

    /* getchar */
    c = getchar();
    printf("getchar:     '%c'\n", c);

    /* getc */
    c = getc(stdin);
    printf("getc:        '%c'\n", c);

    /* fgetc */
    c = fgetc(stdin);
    printf("fgetc:       '%c'\n", c);

    /* scanf %c – char típusba olvas */
    char ch;
    if (scanf("%c", &ch) == 1) {
        /* ha "abc"-t írtál, ez már a sorvége '\n' lesz! */
        printf("scanf %%c:    kod = %d (%s)\n", ch, ch == '\n' ? "sorvege" : "karakter");
    }

    /* Megjegyzés: a getchar/getc/fgetc int-et ad vissza, nem char-t,
     * mert az EOF (-1) jelzést is meg kell tudni különböztetni minden
     * lehetséges karaktertől. */
    return 0;
}
