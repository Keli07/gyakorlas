/*
 * 13. óra – Próba ZH, 3. lépés: SAJÁT ParityArray TÍPUS
 *
 * A static lokális indexek helyett a tömb ÉS az indexek egy struktúrába
 * kerülnek. Előny: több független paritásos tömbünk is lehet (a static
 * változók miatt eddig csak egy!).
 *
 * Fordítás (a 03_parityarray_tipus mappában):
 *   gcc -W -Wall -Wextra -pedantic main.c parity_array.c -o parity
 */
#ifndef PARITY_ARRAY_H
#define PARITY_ARRAY_H

#define MAX_ARRAY_SIZE 5
#define URES -1

/* typedef-fel a "ParityArray pa;" deklaráció is érvényes */
typedef struct ParityArray {
    int array[MAX_ARRAY_SIZE];
    int even_idx;   /* következő szabad index páros számnak */
    int odd_idx;    /* következő szabad index páratlan számnak */
} ParityArray;

/* Minden elemet üresre (-1) állít, és beállítja az indexeket. */
void InitParityArray(ParityArray *pa);

/* Pointert kap, mert módosítania kell a példányt. 0 = siker, 1 = hiba. */
int InsertToParityArray(ParityArray *pa, int item);

/* const pointert kap: így nem másolódik le a (potenciálisan nagy)
 * struktúra, és a const jelzi, hogy nem is módosítja. */
void PrintParityArray(const ParityArray *pa);

#endif
