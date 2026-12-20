/*
 * 3. óra – Kötelező feladat 5.
 * Téma: operátorok láncolása (a < b < c) – miért NEM azt csinálja C-ben,
 *       amit matematikában várnánk.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 03_operator_chaining.c -o chain
 * (A fordító figyelmeztet is: "comparisons like 'X<=Y<=Z' do not have
 *  their mathematical meaning" – ez szándékos ebben a példában.)
 */

#include <stdio.h>

int main()
{
    int a = 5, b = 3, c = 2;

    /* Matematikailag 5 < 3 < 2 HAMIS.
     * C-ben viszont balról jobbra értékelődik ki:
     *   (a < b) < c
     *   (5 < 3) -> 0 (hamis)
     *   0 < 2   -> 1 (igaz!)
     * Az összehasonlítás eredménye 0 vagy 1, és ezt hasonlítjuk c-hez. */
    printf("a < b < c       -> %d\n", a < b < c);

    /* A helyes megoldás: két külön összehasonlítás ÉS (&&) kapcsolattal. */
    printf("a < b && b < c  -> %d\n", a < b && b < c);

    /* Még egy példa: 1 == 1 == 1  ->  (1 == 1) == 1  ->  1 == 1 -> 1 (igaz)
     * de 2 == 2 == 2  ->  (2 == 2) == 2  ->  1 == 2 -> 0 (hamis)! */
    printf("2 == 2 == 2     -> %d\n", 2 == 2 == 2);

    return 0;
}
