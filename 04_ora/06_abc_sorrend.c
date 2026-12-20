/*
 * 4. óra – Kötelező feladat 12.
 * Téma: két karaktersorozat összehasonlítása karakterenként
 *       (string.h nélkül – azt majd később tanuljuk).
 *
 * Feladat: Döntsd el két szóról, hogy melyik van előrébb az abc-ben!
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 06_abc_sorrend.c -o abc
 */

#include <stdio.h>

#define MAX 50

int main()
{
    char a[MAX], b[MAX];
    printf("Elso szo: ");
    scanf("%49s", a);
    printf("Masodik szo: ");
    scanf("%49s", b);

    /* Karakterenként haladunk, amíg a két szó azonos, és egyik sem ért véget. */
    int i = 0;
    while (a[i] != '\0' && b[i] != '\0' && a[i] == b[i]) {
        i++;
    }

    /* Itt vagy eltérő karaktert találtunk, vagy valamelyik szó véget ért.
     * A karakterek számok (ASCII), így össze tudjuk hasonlítani őket:
     * 'a' < 'b' < ... < 'z'.
     * Ha az egyik szó véget ért ('\0' = 0), az kisebb minden betűnél,
     * így pl. "alma" előrébb van, mint "almafa". */
    if (a[i] == b[i]) {
        printf("A ket szo megegyezik.\n");
    } else if (a[i] < b[i]) {
        printf("\"%s\" van elorebb.\n", a);
    } else {
        printf("\"%s\" van elorebb.\n", b);
    }

    /* Megjegyzés: a nagybetűk kódja kisebb a kisbetűkénél ('Z' < 'a'),
     * így ez az összehasonlítás csak egyforma betűmérettel "abc-helyes". */
    return 0;
}
