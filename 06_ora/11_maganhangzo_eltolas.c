/*
 * 6. óra – Gyakorló feladat 4.
 * Téma: ugyanaz a feladat többféle ciklussal és többféle "change"
 *       függvénnyel: if-ekkel, switch-case-szel, két tömbbel, egy tömbbel.
 *
 * Feladat: A beolvasott szövegben a magánhangzókat tolja el eggyel:
 *   a->e, e->i, i->o, o->u, u->a; minden mást hagyjon változatlanul.
 *   A "change" függvény egyetlen karaktert dolgoz fel.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 11_maganhangzo_eltolas.c -o eltol
 */

#include <stdio.h>

/* ---- 1. verzió: tisztán if-ekkel ---- */
char change_if(char c)
{
    if (c == 'a') return 'e';
    if (c == 'e') return 'i';
    if (c == 'i') return 'o';
    if (c == 'o') return 'u';
    if (c == 'u') return 'a';
    return c;
}

/* ---- 2. verzió: switch-case-szel ---- */
char change_switch(char c)
{
    switch (c) {
        case 'a': return 'e';   /* return után nem kell break */
        case 'e': return 'i';
        case 'i': return 'o';
        case 'o': return 'u';
        case 'u': return 'a';
        default:  return c;
    }
}

/* ---- 3. verzió: két tömbbel (from, to) ----
 * from[i]-t to[i]-re cseréljük. */
char change_ket_tomb(char c)
{
    const char from[] = "aeiou";
    const char to[]   = "eioua";
    for (int i = 0; from[i] != '\0'; i++) {
        if (c == from[i]) {
            return to[i];
        }
    }
    return c;
}

/* ---- 4. verzió: egy tömbbel ----
 * A cél mindig a KÖVETKEZŐ magánhangzó a sorban, körbefordulva:
 * ha az i. helyen találtuk, az (i+1) % 5. elem a csere. */
char change_egy_tomb(char c)
{
    const char m[] = "aeiou";
    for (int i = 0; i < 5; i++) {
        if (c == m[i]) {
            return m[(i + 1) % 5];
        }
    }
    return c;
}

int main()
{
    char s[200];
    printf("Szoveg: ");
    fgets(s, sizeof(s), stdin);

    /* ---- for ciklussal, kompaktan ---- */
    char a[200];
    int i;
    for (i = 0; (a[i] = change_if(s[i])) != '\0'; i++)
        ;   /* minden munka a feltételben történik */
    printf("for + if:         %s", a);

    /* ---- while ciklussal ---- */
    i = 0;
    while (s[i] != '\0') {
        a[i] = change_switch(s[i]);
        i++;
    }
    a[i] = '\0';
    printf("while + switch:   %s", a);

    /* ---- do-while ciklussal ----
     * A '\0'-t is "átmásolja" (change nem bántja), majd ott megáll. */
    i = 0;
    do {
        a[i] = change_ket_tomb(s[i]);
    } while (s[i++] != '\0');
    printf("do-while + 2 tomb: %s", a);

    /* ---- helyben, egy tömbös változattal ---- */
    for (i = 0; s[i] != '\0'; i++) {
        s[i] = change_egy_tomb(s[i]);
    }
    printf("helyben + 1 tomb: %s", s);

    return 0;
}
