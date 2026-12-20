/*
 * 13. óra – Próba ZH, 4. lépés: implementáció. Lásd: parity_array.h
 */
#include <stdio.h>
#include <stdlib.h>
#include "parity_array.h"

int InitParityArray(ParityArray *pa, unsigned int capacity)
{
    pa->array = malloc(capacity * sizeof(int));
    if (pa->array == NULL) {
        pa->capacity = 0;
        pa->even_idx = 0;
        pa->odd_idx = -1;
        return 1;
    }
    /* A -1-re inicializálás már nem kell: az üres helyeket az indexek
     * alapján ismerjük fel. */
    pa->capacity = capacity;
    pa->even_idx = 0;
    pa->odd_idx = (int)capacity - 1;
    return 0;
}

int InsertToParityArray(ParityArray *pa, int item)
{
    /* Negatív elem is jöhet. Paritásvizsgálat negatívra: -3 % 2 == -1,
     * ami nem 0, tehát páratlan – így az == 0 vizsgálat jó marad. */
    if (pa->array == NULL || pa->even_idx > pa->odd_idx) {
        return 1;
    }
    if (item % 2 == 0) {
        pa->array[pa->even_idx++] = item;
    } else {
        pa->array[pa->odd_idx--] = item;
    }
    return 0;
}

void PrintParityArray(const ParityArray *pa)
{
    /* A foglalt helyek: [0, even_idx) a párosok, és (odd_idx, capacity-1]
     * a páratlanok. A kettő közötti rész üres – ott nem írunk ki semmit. */
    for (int i = 0; i < pa->even_idx; i++) {
        printf("%d ", pa->array[i]);
    }
    for (int i = pa->odd_idx + 1; i < (int)pa->capacity; i++) {
        printf("%d ", pa->array[i]);
    }
    printf("\n");
}

void DisposeParityArray(ParityArray *pa)
{
    free(pa->array);
    pa->array = NULL;
    pa->capacity = 0;
    pa->even_idx = 0;
    pa->odd_idx = 0;
}
