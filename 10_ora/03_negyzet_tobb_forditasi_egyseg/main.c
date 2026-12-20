/*
 * 10. óra – főprogram a négyzet modulhoz. Lásd: negyzet.h
 * Fordítás: gcc -W -Wall -Wextra -pedantic main.c negyzet.c -o negyzet
 */
#include <stdio.h>
#include "negyzet.h"
#include "negyzet.h"   /* szándékosan kétszer: az include guard miatt nem gond */

int main()
{
    int x;
    printf("Szam: ");
    scanf("%d", &x);

    /* 3) paraméterátadással */
    printf("negyzet(%d) = %d\n", x, negyzet(x));

    /* 4) globális változókkal */
    bemenet = x;
    negyzet_globalis();
    printf("globalis valtozat: %d\n", eredmeny);
    return 0;
}
