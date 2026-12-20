/*
 * 13. óra – Próba ZH, 2. lépés: a függvények implementációja.
 * (Tartalmilag ugyanaz, mint az 01_alapfeladat.c függvényei.)
 */
#include <stdio.h>
#include "parity.h"

int InsertToParityArray(int array[], int item)
{
    static int even_idx = 0;
    static int odd_idx = MAX_ARRAY_SIZE - 1;

    if (item < 0 || even_idx > odd_idx) {
        return 1;
    }
    if (item % 2 == 0) {
        array[even_idx++] = item;
    } else {
        array[odd_idx--] = item;
    }
    return 0;
}

void PrintParityArray(int array[])
{
    for (int i = 0; i < MAX_ARRAY_SIZE; i++) {
        if (array[i] != URES) {
            printf("%d ", array[i]);
        }
    }
    printf("\n");
}
