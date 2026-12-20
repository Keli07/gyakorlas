/*
 * 6. óra – Haladó feladat 1.
 * Téma: "halmaz" megvalósítása tömbbel (stringek kétdimenziós tömbje),
 *       strcmp, strcpy.
 *
 * Feladat: Számold meg egy fájlban a különböző szavak számát. A fájlon
 * végighaladva tárold el a talált szavakat egy tömbben, ha még nincs benne.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 13_kulonbozo_szavak_fajlban.c -o kulonbozo
 * Futtatás: ./kulonbozo szoveg.txt
 */

#include <stdio.h>
#include <string.h>

#define MAX_SZAVAK 1000
#define MAX_HOSSZ  50

/* A szavak "halmaza": MAX_SZAVAK darab, egyenként MAX_HOSSZ hosszú string.
 * Ez egy kétdimenziós karaktertömb. */
char szavak[MAX_SZAVAK][MAX_HOSSZ];
int db = 0;   /* hány különböző szót tárolunk most */

/* Benne van-e már a szó a halmazban? */
int benne_van(const char *szo)
{
    for (int i = 0; i < db; i++) {
        if (strcmp(szavak[i], szo) == 0) {
            return 1;
        }
    }
    return 0;
}

int main(int argc, char *argv[])
{
    if (argc < 2) {
        printf("Hasznalat: %s <fajlnev>\n", argv[0]);
        return 1;
    }
    FILE *f = fopen(argv[1], "r");
    if (f == NULL) {
        printf("Nem lehet megnyitni: %s\n", argv[1]);
        return 1;
    }

    char szo[MAX_HOSSZ];
    /* %49s: legfeljebb 49 karakter + '\0' */
    while (fscanf(f, "%49s", szo) == 1) {
        if (!benne_van(szo) && db < MAX_SZAVAK) {
            strcpy(szavak[db], szo);   /* bemásoljuk a halmazba */
            db++;
        }
    }
    fclose(f);

    printf("Kulonbozo szavak szama: %d\n", db);
    for (int i = 0; i < db; i++) {
        printf("  %s\n", szavak[i]);
    }
    return 0;
}
