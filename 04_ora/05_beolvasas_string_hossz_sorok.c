/*
 * 4. óra – Kötelező feladat 11. és gyakorló feladat 2.
 * Téma: string (karaktertömb) beolvasása különböző módokon:
 *       scanf, fgets, getchar; karakterek és sorok megszámolása.
 *
 * Az órán elhangzott "bottom line":
 *   - ha megbízol a felhasználóban és nincs whitespace az inputban: scanf
 *   - ha nem bízol meg benne: fgets (+ sscanf)
 *   - ha karakterenkénti feldolgozás kell: getchar vagy getc
 * (A gets-et NE használd: nem tudja, mekkora a tömb, túlírhatja –
 *  ezért ki is került a szabványból.)
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 05_beolvasas_string_hossz_sorok.c -o hossz
 */

#include <stdio.h>

#define MAX 100

int main()
{
    char szo[MAX];

    /* ---- 1) scanf("%s") ----
     * Csak az első whitespace-ig (szóköz, tab, enter) olvas.
     * %99s: legfeljebb 99 karakter, hogy a '\0'-nak is maradjon hely. */
    printf("Irj be egy szot: ");
    scanf("%99s", szo);

    /* Karakterek megszámolása: a string végét a '\0' jelzi. */
    int hossz = 0;
    while (szo[hossz] != '\0') {
        hossz++;
    }
    printf("A szo hossza: %d\n", hossz);

    /* A scanf a sor végi Enter-t ('\n') bent hagyta a bemeneten,
     * ezt "elnyeljük", hogy a következő beolvasás ne üres sort kapjon. */
    while (getchar() != '\n')
        ;   /* üres ciklustörzs */

    /* ---- 2) fgets ----
     * Egy egész sort olvas, szóközökkel együtt, legfeljebb MAX-1 karaktert.
     * A '\n'-t is beleteszi a tömbbe (ha belefért). */
    char sor[MAX];
    printf("Irj be egy mondatot: ");
    fgets(sor, MAX, stdin);

    hossz = 0;
    while (sor[hossz] != '\0' && sor[hossz] != '\n') {   /* a '\n'-t nem számoljuk */
        hossz++;
    }
    printf("A mondat hossza: %d karakter\n", hossz);

    /* ---- 3) getchar: karakterenként, több sor ----
     * Megszámoljuk a karaktereket és a sorokat a bemenet végéig (EOF).
     * EOF-ot Linuxon Ctrl+D, Windowson Ctrl+Z (+Enter) küld. */
    printf("Irj tobb sort, a vegen Ctrl+D (Windows: Ctrl+Z, Enter):\n");
    int c;
    int karakterek = 0;
    int sorok = 0;
    while ((c = getchar()) != EOF) {
        karakterek++;
        if (c == '\n') {
            sorok++;
        }
    }
    printf("Karakterek: %d, sorok: %d\n", karakterek, sorok);

    return 0;
}
