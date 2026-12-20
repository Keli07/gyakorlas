/*
 * 13. óra – Próba ZH, 2. lépés: főprogram.
 * Fordítás: gcc -W -Wall -Wextra -pedantic main.c parity.c -o parity
 */
#include <stdio.h>
#include "parity.h"

int main()
{
    int array[MAX_ARRAY_SIZE];
    for (int i = 0; i < MAX_ARRAY_SIZE; i++) {
        array[i] = URES;
    }

    InsertToParityArray(array, 2);
    InsertToParityArray(array, 7);
    InsertToParityArray(array, 1);
    PrintParityArray(array);
    InsertToParityArray(array, 9);
    InsertToParityArray(array, 4);
    PrintParityArray(array);
    return 0;
}
