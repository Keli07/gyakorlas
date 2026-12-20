/*
 * 4. óra – Haladó feladat 3.
 * Téma: szavak számolása állapotváltozóval (a wc parancs logikája).
 *
 * Feladat: Olvass be szöveget és számold meg a szavakat úgy, hogy egyezzen
 * a wc parancs viselkedésével (szó = whitespace-ekkel határolt rész).
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 11_szavak_szama_wc.c -o szavak
 * Kipróbálás: echo "  ez   egy  szoveg " | ./szavak     (3 szó)
 */

#include <stdio.h>

int main()
{
    int c;
    int szavak = 0;
    int szoban = 0;   /* állapot: épp egy szó belsejében vagyunk-e (1/0) */

    printf("Szoveg (vege: Ctrl+D / Windowson Ctrl+Z):\n");
    while ((c = getchar()) != EOF) {
        int whitespace = (c == ' ' || c == '\t' || c == '\n');

        if (whitespace) {
            szoban = 0;              /* kiléptünk a szóból */
        } else if (!szoban) {
            szoban = 1;              /* új szó kezdődött -> számoljuk */
            szavak++;
        }
        /* ha nem whitespace és már szóban vagyunk: semmi dolgunk */
    }

    printf("Szavak szama: %d\n", szavak);
    return 0;
}
