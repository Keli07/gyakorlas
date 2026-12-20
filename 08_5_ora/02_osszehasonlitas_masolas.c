/*
 * 8.5 óra – Kötelező feladatok 2-3.
 * Téma: stringek összehasonlítása (strcmp) és másolása (strcpy, memset),
 *       beépített függvénnyel ÉS saját megvalósítással.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 02_osszehasonlitas_masolas.c -o strcmpcpy
 */

#include <stdio.h>
#include <string.h>

#define MAX 100

/* Saját összehasonlítás: <0, 0, >0 mint az strcmp */
int sajat_strcmp(const char a[], const char b[])
{
    int i = 0;
    while (a[i] != '\0' && a[i] == b[i]) {
        i++;
    }
    return (unsigned char)a[i] - (unsigned char)b[i];
}

/* Saját másolás: karakterenként, a lezáró '\0'-val együtt.
 * A célnak elég nagynak kell lennie – ezt a hívó felelőssége biztosítani! */
void sajat_strcpy(char cel[], const char forras[])
{
    int i = 0;
    while (forras[i] != '\0') {
        cel[i] = forras[i];
        i++;
    }
    cel[i] = '\0';   /* ne felejtsük el lezárni! */
}

/* Egy beolvasott sor végéről levágja a '\n'-t */
void sorveg_levag(char s[])
{
    s[strcspn(s, "\n")] = '\0';
}

int main()
{
    char elso[MAX], masodik[MAX];

    printf("Elso szoveg: ");
    fgets(elso, MAX, stdin);
    sorveg_levag(elso);
    printf("Masodik szoveg: ");
    fgets(masodik, MAX, stdin);
    sorveg_levag(masodik);

    /* ---- Összehasonlítás ---- */
    int r1 = strcmp(elso, masodik);
    int r2 = sajat_strcmp(elso, masodik);
    printf("strcmp:       %s\n", r1 == 0 ? "egyenlok" : (r1 < 0 ? "elso van elol" : "masodik van elol"));
    printf("sajat_strcmp: %s\n", r2 == 0 ? "egyenlok" : (r2 < 0 ? "elso van elol" : "masodik van elol"));

    /* ---- Másolás ----
     * memset(cim, ertek, bajtok): a terület minden bájtját beállítja.
     * Itt "kinullázzuk" a tömböt másolás előtt. */
    char harmadik[MAX];
    memset(harmadik, 0, sizeof(harmadik));
    strcpy(harmadik, elso);
    printf("strcpy utan:       \"%s\"\n", harmadik);

    char negyedik[MAX];
    sajat_strcpy(negyedik, elso);
    printf("sajat_strcpy utan: \"%s\"\n", negyedik);

    /* FONTOS: tömböt nem lehet = -vel másolni:  harmadik = elso;  -> HIBA */
    return 0;
}
