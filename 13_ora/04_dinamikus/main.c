/*
 * 13. óra – Próba ZH, 4. lépés: főprogram.
 * Fordítás: gcc -W -Wall -Wextra -pedantic main.c parity_array.c -o parity
 */
#include <stdio.h>
#include "parity_array.h"

int main()
{
    ParityArray pa;
    if (InitParityArray(&pa, 6) != 0) {
        printf("Memoriafoglalas sikertelen!\n");
        return 1;
    }

    InsertToParityArray(&pa, 2);
    InsertToParityArray(&pa, -7);   /* negatív is mehet már */
    InsertToParityArray(&pa, -1);   /* a -1 is valódi érték lett */
    printf("Ures helyekkel: ");
    PrintParityArray(&pa);          /* 2 -1 -7 */

    InsertToParityArray(&pa, 9);
    InsertToParityArray(&pa, -4);
    InsertToParityArray(&pa, 0);
    printf("Tele:           ");
    PrintParityArray(&pa);          /* 2 -4 0 9 -1 -7 */
    printf("Beszuras teli tombbe: %d\n", InsertToParityArray(&pa, 8));

    DisposeParityArray(&pa);
    return 0;
}
