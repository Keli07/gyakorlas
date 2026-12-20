/*
 * 13. óra – Próba ZH, 2. lépés: MODULARIZÁLÁS
 * A függvények külön fordítási egységbe kerülnek (parity.c), a
 * deklarációk ebbe a headerbe, amit include guard véd.
 *
 * Fordítás (a 02_modularizalas mappában):
 *   gcc -W -Wall -Wextra -pedantic main.c parity.c -o parity
 */
#ifndef PARITY_H
#define PARITY_H

#define MAX_ARRAY_SIZE 5
#define URES -1

int InsertToParityArray(int array[], int item);
void PrintParityArray(int array[]);

#endif
