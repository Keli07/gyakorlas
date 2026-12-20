/*
 * 13. óra – Próba ZH, 3. lépés: főprogram.
 * Fordítás: gcc -W -Wall -Wextra -pedantic main.c parity_array.c -o parity
 */
#include <stdio.h>
#include "parity_array.h"

int main()
{
    ParityArray pa;
    InitParityArray(&pa);

    InsertToParityArray(&pa, 2);
    InsertToParityArray(&pa, 7);
    InsertToParityArray(&pa, 1);
    printf("Ures helyekkel: ");
    PrintParityArray(&pa);
    InsertToParityArray(&pa, 9);
    InsertToParityArray(&pa, 4);
    printf("Tele:           ");
    PrintParityArray(&pa);

    /* Mivel nincs már static állapot, egy második tömb teljesen független: */
    ParityArray masik;
    InitParityArray(&masik);
    InsertToParityArray(&masik, 3);
    printf("Masik tomb:     ");
    PrintParityArray(&masik);
    return 0;
}
