/*
 * 8. óra – Gyakorló feladatok 5-6.
 * Téma: static lokális változó a gyakorlatban, egyetlen return.
 *
 * Feladat (a 6. óra magánhangzó-eltolásának folytatása):
 *   - A change függvényben EGYETLEN return legyen, és lokálisan (static)
 *     tárolja az utoljára cserélt magánhangzót. Figyelj arra, hogy egy
 *     hívás tényleg csak EGGYEL tolja a magánhangzót!
 *   - Extra: egymás után ugyanolyan karaktereket ne cseréljen, azaz:
 *       'almafa' -> 'elmafa', 'aaa' -> 'eaa',
 *       de 'eioua' -> 'iouae', 'diofa' -> 'doufe'
 *     Vagyis: ha a magánhangzó ugyanaz, mint az utoljára CSERÉLT, akkor
 *     most nem cseréljük.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 05_maganhangzo_eltolas_static.c -o eltol2
 */

#include <stdio.h>

/* ---- Alap változat: egyetlen return ----
 * CSAPDA: ha egymás utáni, független if-ekkel írnánk:
 *     if (c == 'a') c = 'e';
 *     if (c == 'e') c = 'i';   // <- az előbb kapott 'e'-t is továbbtolná!
 *     ...
 * akkor egy 'a' végül 'e' -> 'i' -> 'o' -> 'u' -> 'a' lenne.
 * Megoldás: else if lánc (csak EGY ág fut le), és külön eredmény-változó. */
char change(char c)
{
    static char utolso = 0;   /* az utoljára cserélt magánhangzó */
    char eredmeny = c;

    if (c == 'a')      eredmeny = 'e';
    else if (c == 'e') eredmeny = 'i';
    else if (c == 'i') eredmeny = 'o';
    else if (c == 'o') eredmeny = 'u';
    else if (c == 'u') eredmeny = 'a';

    if (eredmeny != c) {
        utolso = c;           /* eltároljuk, mit cseréltünk utoljára */
        printf("[csere: %c] ", utolso);
    }
    return eredmeny;          /* egyetlen return */
}

/* ---- Extra változat ----
 * Ugyanaz, de ha c megegyezik az utoljára cserélt magánhangzóval,
 * nem cseréljük. A static változó két hívás között "emlékszik". */
char change_extra(char c)
{
    static char utolso = 0;
    char eredmeny = c;

    /* A szöveg végét jelző '\0'-ra "elfelejtjük" az utolsó cserét,
     * így a következő szó tiszta lappal indul. */
    if (c == '\0') {
        utolso = 0;
    } else if (c != utolso) {
        if (c == 'a')      eredmeny = 'e';
        else if (c == 'e') eredmeny = 'i';
        else if (c == 'i') eredmeny = 'o';
        else if (c == 'o') eredmeny = 'u';
        else if (c == 'u') eredmeny = 'a';

        if (eredmeny != c) {
            utolso = c;
        }
    }
    return eredmeny;
}

void feldolgoz(const char *s)
{
    printf("%-8s -> ", s);
    for (int i = 0; s[i] != '\0'; i++) {
        putchar(change_extra(s[i]));
    }
    change_extra('\0');   /* szó vége: alaphelyzet */
    putchar('\n');
}

int main()
{
    /* Alap változat */
    const char *szo = "almafa";
    char kimenet[20];
    int i;
    for (i = 0; szo[i] != '\0'; i++) {
        kimenet[i] = change(szo[i]);
    }
    kimenet[i] = '\0';
    printf("\nalap:    %s -> %s\n\n", szo, kimenet);   /* elmefe */

    /* Extra változat a feladat példáival.
     * A static változó a hívások között megőrzi az értékét, ezért a
     * szavak végén a '\0' átadásával nullázzuk (lásd feldolgoz). */
    feldolgoz("almafa");  /* elmafa */
    feldolgoz("aaa");     /* eaa    */
    feldolgoz("eioua");   /* iouae  */
    feldolgoz("diofa");   /* doufe  */
    return 0;
}
