/*
 * 5. óra – Kötelező feladat 2.
 * Téma: mutató mint függvényparaméter – így tud egy függvény a hívó
 *       változóin változtatni.
 *
 * Feladat: Írj függvényt, amely két változó tartalmát kicseréli!
 * Tudod alkalmazni egy tömb két elemének cseréjére? Hogyan?
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 02_swap_fuggveny.c -o swap
 */

#include <stdio.h>

/* ROSSZ megoldás: érték szerinti átadás, a függvény csak másolatokat cserél. */
void rossz_csere(int a, int b)
{
    int seged = a;
    a = b;
    b = seged;
}

/* JÓ megoldás: a változók CÍMÉT kapjuk meg, és a címen lévő értékeket
 * cseréljük ki. */
void csere(int *a, int *b)
{
    int seged = *a;   /* elmentjük az a által mutatott értéket */
    *a = *b;          /* a helyére b értéke */
    *b = seged;       /* b helyére az eredeti a érték */
}

int main()
{
    int x = 1, y = 2;

    rossz_csere(x, y);
    printf("rossz_csere utan: x=%d y=%d\n", x, y);   /* 1 2 – nem változott */

    csere(&x, &y);
    printf("csere utan:       x=%d y=%d\n", x, y);   /* 2 1 */

    /* Tömb két elemének cseréje: a tömbelemek is változók,
     * a címüket ugyanúgy & -tel kapjuk meg. */
    int t[5] = {10, 20, 30, 40, 50};
    csere(&t[0], &t[4]);
    /* Ugyanez pointer-aritmetikával: t + 1 a t[1] címe */
    csere(t + 1, t + 3);

    printf("tomb cserek utan: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", t[i]);
    }
    printf("\n");   /* 50 40 30 20 10 */

    return 0;
}
