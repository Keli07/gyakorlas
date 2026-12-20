/*
 * 7. óra – Összefoglaló feladat: AKNAKERESŐ
 * Téma: minden eddigi anyag együtt – kétdimenziós tömbök paraméterként,
 *       véletlen számok, parancssori argumentum, beolvasás és feldolgozás,
 *       függvényekre bontás, (továbbfejlesztésként) fájlba mentés/betöltés.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic aknakereso.c -o akna
 * Futtatás: ./akna 10        (10 aknával; 3 és 30 között lehet)
 *
 * Játék közben:
 *   A9            -> felfedi az A sor 9. oszlopát
 *   save allas.txt -> elmenti az állást
 *   load allas.txt -> betölti az állást
 *
 * A pálya kirajzolva így néz ki:
 *     0 1 2 3 4 5 6 7 8 9
 *   A . . . . . . . . . .
 *   B . . . . . . . . . .
 *   ...
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MERET 10        /* a pálya 10x10-es */
#define AKNA  -1        /* a table-ben ez jelöli az aknát */
#define MIN_AKNA 3
#define MAX_AKNA 30

/* ------------------------------------------------------------------
 * A két tábla:
 *   table[sor][oszlop]:  -1 = akna, x >= 0 = hány szomszédos akna van
 *   shown[sor][oszlop]:   0 = még rejtett, 1 = már felfedett
 *
 * Kétdimenziós tömb átadása függvénynek: a második dimenzió méretét
 * meg kell adni, hogy a fordító ki tudja számolni az elemek helyét:
 *   void f(int t[][MERET])  vagy  void f(int t[MERET][MERET])
 * ------------------------------------------------------------------ */

/* Kirajzolja a táblát. Ha mindent_mutat igaz, az aknákat is
 * megmutatja (játék végén), különben csak a felfedett mezőket. */
void drawTable(int table[][MERET], int shown[][MERET], int mindent_mutat)
{
    printf("\n  ");
    for (int o = 0; o < MERET; o++) {
        printf(" %d", o);
    }
    printf("\n");

    for (int s = 0; s < MERET; s++) {
        /* A sorokat betűvel jelöljük: 'A' + 0 = 'A', 'A' + 1 = 'B', ... */
        printf("%c ", 'A' + s);
        for (int o = 0; o < MERET; o++) {
            if (shown[s][o] || mindent_mutat) {
                if (table[s][o] == AKNA) {
                    printf(" *");
                } else {
                    printf(" %d", table[s][o]);
                }
            } else {
                printf(" .");   /* rejtett mező */
            }
        }
        printf("\n");
    }
    printf("\n");
}

/* N aknát helyez el véletlenszerűen, úgy, hogy egy mezőre ne kerüljön
 * kettő: ha a kisorsolt helyen már akna van, újra sorsolunk. */
void initTable(int table[][MERET], int n)
{
    /* Először minden mező üres (0). */
    for (int s = 0; s < MERET; s++) {
        for (int o = 0; o < MERET; o++) {
            table[s][o] = 0;
        }
    }

    int lerakott = 0;
    while (lerakott < n) {
        int s = rand() % MERET;
        int o = rand() % MERET;
        if (table[s][o] != AKNA) {
            table[s][o] = AKNA;
            lerakott++;
        }
    }
}

/* Minden NEM akna mezőre beírja, hány akna van a (legfeljebb 8)
 * szomszédos mezőn. Figyelni kell a pálya szélére: nem indexelhetünk ki! */
void countNeighbourMines(int table[][MERET])
{
    for (int s = 0; s < MERET; s++) {
        for (int o = 0; o < MERET; o++) {
            if (table[s][o] == AKNA) {
                continue;
            }
            int db = 0;
            /* A 3x3-as környezet bejárása: ds, do = -1, 0, 1 */
            for (int ds = -1; ds <= 1; ds++) {
                for (int dO = -1; dO <= 1; dO++) {
                    int ns = s + ds;
                    int no = o + dO;
                    /* pályán belül van-e a szomszéd? */
                    if (ns >= 0 && ns < MERET && no >= 0 && no < MERET) {
                        if (table[ns][no] == AKNA) {
                            db++;
                        }
                    }
                }
            }
            table[s][o] = db;
        }
    }
}

/* ------------------------------------------------------------------
 * Továbbfejlesztés: mentés és betöltés.
 * Csak az aknák helyét és a felfedett mezőket mentjük el; a számokat
 * a countNeighbourMines újra ki tudja számolni.
 * Fájlformátum: MERET sor, soronként MERET karakter:
 *   '0' rejtett üres, '1' felfedett üres, '2' rejtett akna
 * (Az akna sosem lehet felfedett, mert akkor vége a játéknak.)
 * "Csalás" ellen pl. össze lehetne keverni / titkosítani a karaktereket,
 * hogy a fájlt olvasva ne legyen egyértelmű, hol vannak az aknák.
 * ------------------------------------------------------------------ */
int save(const char *fajlnev, int table[][MERET], int shown[][MERET])
{
    FILE *f = fopen(fajlnev, "w");
    if (f == NULL) {
        return 1;
    }
    for (int s = 0; s < MERET; s++) {
        for (int o = 0; o < MERET; o++) {
            char c;
            if (table[s][o] == AKNA) {
                c = '2';
            } else {
                c = shown[s][o] ? '1' : '0';
            }
            fputc(c, f);
        }
        fputc('\n', f);
    }
    fclose(f);
    return 0;
}

int load(const char *fajlnev, int table[][MERET], int shown[][MERET])
{
    FILE *f = fopen(fajlnev, "r");
    if (f == NULL) {
        return 1;
    }
    for (int s = 0; s < MERET; s++) {
        for (int o = 0; o < MERET; o++) {
            int c = fgetc(f);
            if (c == '\n') {        /* sorvége: olvassuk a következőt */
                c = fgetc(f);
            }
            if (c == EOF) {
                fclose(f);
                return 1;
            }
            table[s][o] = (c == '2') ? AKNA : 0;
            shown[s][o] = (c == '1');
        }
    }
    fclose(f);
    countNeighbourMines(table);   /* a számok újraszámolása */
    return 0;
}

/* Hány nem-akna mező van még felfedetlenül? Ha 0, a játékos nyert. */
int maradek_mezok(int table[][MERET], int shown[][MERET])
{
    int db = 0;
    for (int s = 0; s < MERET; s++) {
        for (int o = 0; o < MERET; o++) {
            if (table[s][o] != AKNA && !shown[s][o]) {
                db++;
            }
        }
    }
    return db;
}

int main(int argc, char *argv[])
{
    /* ---- Aknák száma parancssori argumentumból ---- */
    if (argc != 2) {
        printf("Hasznalat: %s <aknak szama (%d-%d)>\n", argv[0], MIN_AKNA, MAX_AKNA);
        return 1;
    }
    int aknak = atoi(argv[1]);
    if (aknak < MIN_AKNA || aknak > MAX_AKNA) {
        printf("Az aknak szama %d es %d kozott legyen!\n", MIN_AKNA, MAX_AKNA);
        return 1;
    }

    int table[MERET][MERET];
    int shown[MERET][MERET] = {{0}};   /* kezdetben minden rejtett */

    srand(time(NULL));
    initTable(table, aknak);
    countNeighbourMines(table);

    char parancs[100];
    while (maradek_mezok(table, shown) > 0) {
        drawTable(table, shown, 0);
        printf("Mezo (pl. A9), vagy save/load <fajl>: ");

        if (fgets(parancs, sizeof(parancs), stdin) == NULL) {
            break;   /* bemenet vége */
        }
        /* a sor végi '\n' levágása */
        parancs[strcspn(parancs, "\n")] = '\0';

        /* ---- save / load parancsok ----
         * strncmp: csak az első n karaktert hasonlítja össze. */
        if (strncmp(parancs, "save ", 5) == 0) {
            if (save(parancs + 5, table, shown) == 0) {
                printf("Mentve: %s\n", parancs + 5);
            } else {
                printf("Nem sikerult menteni!\n");
            }
            continue;
        }
        if (strncmp(parancs, "load ", 5) == 0) {
            if (load(parancs + 5, table, shown) == 0) {
                printf("Betoltve: %s\n", parancs + 5);
            } else {
                printf("Nem sikerult betolteni!\n");
            }
            continue;
        }

        /* ---- Koordináta feldolgozása, pl. "A9" ----
         * Az első karakter a sor betűje, a második az oszlop számjegye. */
        char sb = parancs[0];
        char ob = parancs[1];
        if (sb >= 'a' && sb <= 'j') {
            sb = sb - 'a' + 'A';   /* kisbetűt is elfogadunk */
        }
        if (sb < 'A' || sb >= 'A' + MERET || ob < '0' || ob > '9' || parancs[2] != '\0') {
            printf("Hibas formatum! Pelda: A9\n");
            continue;
        }
        int s = sb - 'A';
        int o = ob - '0';

        if (shown[s][o]) {
            printf("Ez a mezo mar fel van fedve.\n");
            continue;
        }

        if (table[s][o] == AKNA) {
            drawTable(table, shown, 1);
            printf("BUMM! Aknara leptel. Vege a jateknak.\n");
            return 0;
        }

        shown[s][o] = 1;
    }

    /* Ide két módon juthatunk: elfogytak a felfedetlen mezők (nyert),
     * vagy véget ért a bemenet (pl. Ctrl+D) – ezt külön kezeljük. */
    drawTable(table, shown, 1);
    if (maradek_mezok(table, shown) == 0) {
        printf("Gratulalok, minden aknat elkerultel!\n");
    } else {
        printf("Kilepes.\n");
    }
    return 0;
}

/* ------------------------------------------------------------------
 * Alternatív ábrázolás: SORFOLYTONOS int[] tömb
 * A feladat azt is kérte, próbáld ki egydimenziós tömbbel. Ekkor:
 *     int table[MERET * MERET];
 * és az (s, o) mező indexe:  s * MERET + o
 * Pl. egy segédfüggvénnyel:
 *
 *     int idx(int s, int o) { return s * MERET + o; }
 *     ...
 *     table[idx(s, o)] = AKNA;
 *
 * A függvények paramétere ekkor egyszerűen int table[] lesz, és nem kell
 * a második dimenzió méretét megadni. A 2D tömb a memóriában amúgy is
 * pontosan így, sorfolytonosan helyezkedik el.
 * ------------------------------------------------------------------ */
