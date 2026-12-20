/*
 * 11. óra – Gyakorló feladatok
 * Téma: struct dinamikus tömbbel (pointer adattag), "at" segédfüggvény.
 *
 * Feladatok:
 *   - Hozz létre Matrix típust: sorok, oszlopok száma és a tömb első
 *     elemére mutató pointer.
 *   - Írj "at" függvényt: mátrix + sor + oszlop -> pointer az elemre.
 *   - Alakítsd át a mátrixszorzást ezek segítségével (lásd 10. óra).
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 04_matrix_tipus.c -o matrixtipus
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Matrix {
    int sorok;
    int oszlopok;
    int *adat;    /* sorok*oszlopok elem, sorfolytonosan */
} Matrix;

/* Az (i, j) elem a sorfolytonos tömbben az i*oszlopok + j indexen van.
 * Pointert adunk vissza, így írni és olvasni is lehet rajta keresztül. */
int *at(Matrix *m, int i, int j)
{
    return &m->adat[i * m->oszlopok + j];
}

/* Létrehoz egy nullákkal teli mátrixot. calloc = malloc + nullázás. */
Matrix matrix_letrehoz(int sorok, int oszlopok)
{
    Matrix m;
    m.sorok = sorok;
    m.oszlopok = oszlopok;
    m.adat = calloc(sorok * oszlopok, sizeof(int));
    return m;
}

void matrix_felszabadit(Matrix *m)
{
    free(m->adat);
    m->adat = NULL;
    m->sorok = m->oszlopok = 0;
}

/* C = A * B. Sikertelen (rossz méretek) esetén adat == NULL. */
Matrix matrix_szoroz(Matrix *a, Matrix *b)
{
    if (a->oszlopok != b->sorok) {
        Matrix ures = {0, 0, NULL};
        return ures;
    }
    Matrix c = matrix_letrehoz(a->sorok, b->oszlopok);
    if (c.adat == NULL) {
        return c;
    }
    for (int i = 0; i < c.sorok; i++) {
        for (int j = 0; j < c.oszlopok; j++) {
            for (int k = 0; k < a->oszlopok; k++) {
                *at(&c, i, j) += *at(a, i, k) * *at(b, k, j);
            }
        }
    }
    return c;
}

void matrix_kiir(Matrix *m)
{
    for (int i = 0; i < m->sorok; i++) {
        for (int j = 0; j < m->oszlopok; j++) {
            printf("%4d", *at(m, i, j));
        }
        printf("\n");
    }
}

int main()
{
    Matrix a = matrix_letrehoz(3, 2);
    Matrix b = matrix_letrehoz(2, 3);
    if (a.adat == NULL || b.adat == NULL) {
        return 1;
    }

    int ertekek_a[] = {1, 2, 3, 4, 5, 6};
    int ertekek_b[] = {1, 0, 2, 0, 1, 3};
    for (int i = 0; i < 6; i++) {
        a.adat[i] = ertekek_a[i];
        b.adat[i] = ertekek_b[i];
    }

    Matrix c = matrix_szoroz(&a, &b);
    if (c.adat != NULL) {
        printf("A * B =\n");
        matrix_kiir(&c);
    }

    matrix_felszabadit(&a);
    matrix_felszabadit(&b);
    matrix_felszabadit(&c);
    return 0;
}
