/*
 * 3. óra – Haladó feladat 2.
 * Téma: bitműveletek C-ben: & (ÉS), | (VAGY), ^ (KIZÁRÓ VAGY),
 *       ~ (negálás), << (balra tolás), >> (jobbra tolás).
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 08_bitmuveletek.c -o bit
 */

#include <stdio.h>

/* Segédfüggvény: kiírja egy szám alsó 8 bitjét binárisan.
 * (x >> i) & 1  -> az i. bit értéke (0 vagy 1) */
void binaris(unsigned int x)
{
    for (int i = 7; i >= 0; i--) {
        printf("%u", (x >> i) & 1);
    }
}

int main()
{
    unsigned int a = 12;   /* 00001100 */
    unsigned int b = 10;   /* 00001010 */

    printf("a      = "); binaris(a);      printf(" (%u)\n", a);
    printf("b      = "); binaris(b);      printf(" (%u)\n", b);
    /* ÉS: ott 1, ahol MINDKETTŐ 1 */
    printf("a & b  = "); binaris(a & b);  printf(" (%u)\n", a & b);
    /* VAGY: ott 1, ahol LEGALÁBB az egyik 1 */
    printf("a | b  = "); binaris(a | b);  printf(" (%u)\n", a | b);
    /* XOR: ott 1, ahol KÜLÖNBÖZŐEK */
    printf("a ^ b  = "); binaris(a ^ b);  printf(" (%u)\n", a ^ b);
    /* Negálás: minden bitet megfordít (itt csak az alsó 8-at látjuk) */
    printf("~a     = "); binaris(~a);     printf("\n");
    /* Balra tolás 1-gyel = szorzás 2-vel */
    printf("a << 1 = "); binaris(a << 1); printf(" (%u)\n", a << 1);
    /* Jobbra tolás 1-gyel = egész osztás 2-vel */
    printf("a >> 1 = "); binaris(a >> 1); printf(" (%u)\n", a >> 1);

    /* ---- Gyakorlati haszna ---- */
    int x = 7;
    /* Páros-e? Az utolsó bit 0. (Gyorsabb, mint a % 2) */
    printf("\n%d %s\n", x, (x & 1) ? "paratlan" : "paros");

    /* Egy bit beállítása / törlése / lekérdezése ("flag"-ek): */
    unsigned int flags = 0;
    flags = flags | (1 << 3);   /* 3. bit beállítása */
    printf("3. bit beallitva: "); binaris(flags); printf("\n");
    flags = flags & ~(1 << 3);  /* 3. bit törlése */
    printf("3. bit torolve:   "); binaris(flags); printf("\n");

    return 0;
}
