/*
 * 11. óra – Haladó feladatok
 * Téma: saját dinamikus (növekvő) tömb típus: méret, kapacitás, pointer.
 *
 * Feladatok:
 *   - Típus: aktuális méret, kapacitás, tömbre mutató pointer.
 *   - Létrehozó függvény kezdeti kapacitással, és párja, a felszabadító.
 *   - Hozzáadás a végére; ha betelt, kétszer nagyobb tömböt foglalunk,
 *     átmásoljuk az elemeket, a régit felszabadítjuk.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 05_dinamikus_tomb.c -o dintomb
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct DinTomb {
    int meret;       /* hány elem van benne */
    int kapacitas;   /* hány elemnek van hely */
    int *adat;
} DinTomb;

/* Új példány a heap-en, a megadott kezdeti kapacitással. */
DinTomb *dintomb_letrehoz(int kapacitas)
{
    DinTomb *t = malloc(sizeof(DinTomb));
    if (t == NULL) {
        return NULL;
    }
    t->adat = malloc(kapacitas * sizeof(int));
    if (t->adat == NULL) {
        free(t);       /* ne szivárogjon a már lefoglalt struktúra! */
        return NULL;
    }
    t->meret = 0;
    t->kapacitas = kapacitas;
    return t;
}

/* A létrehozó párja: MINDKÉT foglalást fel kell szabadítani,
 * előbb a belső tömböt, aztán magát a struktúrát. */
void dintomb_felszabadit(DinTomb *t)
{
    if (t != NULL) {
        free(t->adat);
        free(t);
    }
}

/* Hozzáad egy elemet a végéhez. 0 = siker, 1 = memóriahiba. */
int dintomb_hozzaad(DinTomb *t, int ertek)
{
    if (t->meret == t->kapacitas) {
        int uj_kap = t->kapacitas > 0 ? t->kapacitas * 2 : 1;
        int *uj = malloc(uj_kap * sizeof(int));
        if (uj == NULL) {
            return 1;
        }
        /* régi elemek átmásolása */
        for (int i = 0; i < t->meret; i++) {
            uj[i] = t->adat[i];
        }
        free(t->adat);       /* a régi tömb felszabadítása – különben leak! */
        t->adat = uj;
        t->kapacitas = uj_kap;
        printf("  (atmeretezes: uj kapacitas %d)\n", uj_kap);
    }
    t->adat[t->meret] = ertek;
    t->meret++;
    return 0;
}

int main()
{
    DinTomb *t = dintomb_letrehoz(2);
    if (t == NULL) {
        return 1;
    }

    for (int i = 1; i <= 10; i++) {
        if (dintomb_hozzaad(t, i * i) != 0) {
            break;
        }
    }

    printf("meret: %d, kapacitas: %d\nelemek: ", t->meret, t->kapacitas);
    for (int i = 0; i < t->meret; i++) {
        printf("%d ", t->adat[i]);
    }
    printf("\n");

    dintomb_felszabadit(t);
    return 0;
}
