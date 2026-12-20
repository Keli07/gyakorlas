/*
 * 13. óra – Próba ZH, 4. lépés: DINAMIKUS MEMÓRIAKEZELÉS
 *
 * - Nincs többé MAX_ARRAY_SIZE: a struktúra egy előjel nélküli mezőben
 *   tárolja, hány elemet tud tárolni (capacity).
 * - A tömb a heap-en van: a struktúrában tömb helyett pointer.
 * - Az InitParityArray foglal memóriát (1 = sikertelen, 0 = sikeres).
 * - Tetszőleges előjeles egész tárolható (a -1 már nem "üres" jelzés!),
 *   így a kiírás az indexek alapján dönti el, mi foglalt.
 * - DisposeParityArray: felszabadít és alaphelyzetbe állít.
 *
 * Fordítás (a 04_dinamikus mappában):
 *   gcc -W -Wall -Wextra -pedantic main.c parity_array.c -o parity
 */
#ifndef PARITY_ARRAY_H
#define PARITY_ARRAY_H

typedef struct ParityArray {
    int *array;              /* heap-en lefoglalt tömb */
    unsigned int capacity;   /* maximum ennyi elem fér el */
    int even_idx;
    int odd_idx;
} ParityArray;

int InitParityArray(ParityArray *pa, unsigned int capacity);
int InsertToParityArray(ParityArray *pa, int item);
void PrintParityArray(const ParityArray *pa);
void DisposeParityArray(ParityArray *pa);

#endif
