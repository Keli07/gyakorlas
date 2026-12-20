/*
 * 6. óra – Haladó feladat 2.
 * Téma: karakterenkénti fájlolvasás (fgetc), stringek tömbje mint
 *       "kódtábla", írás új fájlba.
 *
 * Feladat: Fordítsd le egy fájl tartalmát Morse-kódra. Az eredmény
 * egy új fájlba kerüljön. A bemeneti és kimeneti fájlneveket parancssori
 * argumentumként lehessen megadni.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 14_morse_kod_fajlba.c -o morse
 * Futtatás: ./morse be.txt ki.txt
 */

#include <stdio.h>

/* Az angol abc betűinek Morse-kódja sorban: morse_betu[0] = 'A', ... */
const char *morse_betu[26] = {
    ".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..", ".---",
    "-.-", ".-..", "--", "-.", "---", ".--.", "--.-", ".-.", "...", "-",
    "..-", "...-", ".--", "-..-", "-.--", "--.."
};
/* A számjegyek kódjai: morse_szam[0] = '0', ... */
const char *morse_szam[10] = {
    "-----", ".----", "..---", "...--", "....-",
    ".....", "-....", "--...", "---..", "----."
};

int main(int argc, char *argv[])
{
    if (argc != 3) {
        printf("Hasznalat: %s <bemenet> <kimenet>\n", argv[0]);
        return 1;
    }

    FILE *be = fopen(argv[1], "r");
    if (be == NULL) {
        printf("Nem lehet megnyitni: %s\n", argv[1]);
        return 1;
    }
    FILE *ki = fopen(argv[2], "w");
    if (ki == NULL) {
        printf("Nem lehet letrehozni: %s\n", argv[2]);
        fclose(be);
        return 1;
    }

    int c;
    /* fgetc: egy karaktert olvas a fájlból, a végén EOF-ot ad. */
    while ((c = fgetc(be)) != EOF) {
        if (c >= 'a' && c <= 'z') {
            c = c - 'a' + 'A';          /* kisbetűből nagybetű */
        }

        if (c >= 'A' && c <= 'Z') {
            fprintf(ki, "%s ", morse_betu[c - 'A']);
        } else if (c >= '0' && c <= '9') {
            fprintf(ki, "%s ", morse_szam[c - '0']);
        } else if (c == ' ') {
            fprintf(ki, "/ ");          /* szóhatár jele */
        } else if (c == '\n') {
            fprintf(ki, "\n");
        }
        /* minden más karaktert kihagyunk */
    }

    fclose(be);
    fclose(ki);
    printf("Kesz: %s\n", argv[2]);
    return 0;
}
