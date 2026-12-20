/*
 * 13. óra – Próba ZH, 3. lépés: implementáció. Lásd: parity_array.h
 */
#include <stdio.h>
#include "parity_array.h"

void InitParityArray(ParityArray *pa)
{
    for (int i = 0; i < MAX_ARRAY_SIZE; i++) {
        pa->array[i] = URES;
    }
    pa->even_idx = 0;
    pa->odd_idx = MAX_ARRAY_SIZE - 1;
}

int InsertToParityArray(ParityArray *pa, int item)
{
    /* A static lokális változókra már nincs szükség: az indexek a
     * struktúra ugyanilyen nevű mezőiben vannak. */
    if (item < 0 || pa->even_idx > pa->odd_idx) {
        return 1;
    }
    if (item % 2 == 0) {
        pa->array[pa->even_idx] = item;
        pa->even_idx++;
    } else {
        pa->array[pa->odd_idx] = item;
        pa->odd_idx--;
    }
    return 0;
}

void PrintParityArray(const ParityArray *pa)
{
    for (int i = 0; i < MAX_ARRAY_SIZE; i++) {
        if (pa->array[i] != URES) {
            printf("%d ", pa->array[i]);
        }
    }
    printf("\n");
}
