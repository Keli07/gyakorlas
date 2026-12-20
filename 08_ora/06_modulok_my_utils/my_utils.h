/*
 * 8. óra – Kötelező feladatok 11-12.
 * Téma: program több fájlra bontása: header (.h) + implementáció (.c).
 *
 * A HEADER (fejléc) fájlba kerülnek a DEKLARÁCIÓK (függvények
 * prototípusai) – ez a modul "kirakata": mit lehet használni belőle.
 * Aki használni akarja, #include "my_utils.h"-val beemeli.
 *
 * Fordítás (mindkét .c fájlt együtt adjuk a fordítónak):
 *   gcc -W -Wall -Wextra -pedantic main.c my_utils.c -o program
 *
 * Haladó: külön fordítás object fájlokra, hogy ne kelljen mindent újrafordítani:
 *   gcc -c my_utils.c          -> my_utils.o
 *   gcc -c main.c              -> main.o
 *   gcc main.o my_utils.o -o program   (szerkesztés / linkelés)
 */

/* Include guard: ha a header többször is be lenne include-olva, a
 * deklarációk csak egyszer kerülnek be. (A 10. órán részletesen is.) */
#ifndef MY_UTILS_H
#define MY_UTILS_H

/* Megcseréli a két mutatott int értékét. */
void swap(int *a, int *b);

/* A nagyobb értékre mutató pointert adja vissza. */
int *nagyobb(int *x, int *y);

/* A három közül a legnagyobbra mutató pointer – a nagyobb() függvényt
 * használja (a modulon belüli függvények hivatkozhatnak egymásra). */
int *legnagyobb3(int *x, int *y, int *z);

#endif
