/*
 * 2. óra – Gyakorló feladat 1., 2. és 7.
 * Téma: számlálós ciklus (for), valós lépésköz, idézőjel kiírása.
 *
 * Feladatok:
 *   - Fahrenheit-Celsius táblázat a [-20; 200] intervallumon 10-es lépéssel.
 *     C = (F - 32) / 1.8
 *   - Írd ki két sorban a "Hello" és "world" szavakat EGY printf hívással,
 *     idézőjelek között.
 *   - Írd ki 0-tól 1-ig a valós számokat 0.1-es lépésközzel.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 04_fahrenheit_tablazat_ciklus.c -o tabla
 */

#include <stdio.h>

int main()
{
    /* ---- Fahrenheit táblázat ----
     * A for ciklus három része: for (kezdés; feltétel; léptetés)
     *   - kezdés: egyszer fut le az elején
     *   - feltétel: minden kör előtt megvizsgálja, ha hamis, kilép
     *   - léptetés: minden kör végén lefut */
    printf("   F\t     C\n");
    for (int f = -20; f <= 200; f = f + 10) {
        double c = (f - 32) / 1.8;
        /* %4d: legalább 4 karakter szélesen; %8.2f: 8 széles, 2 tizedes */
        printf("%4d\t%8.2f\n", f, c);
    }

    /* ---- Hello world két sorban, idézőjelekkel ----
     * A " karaktert a szövegben \" -lel lehet kiírni (escape szekvencia). */
    printf("\n\"Hello\"\n\"world\"\n\n");

    /* ---- 0-tól 1-ig 0.1-es lépésközzel ----
     * VIGYÁZAT: a 0.1 nem ábrázolható pontosan binárisan, így ha
     * valós változóval lépkedünk (x = x + 0.1), a kerekítési hibák
     * összeadódnak, és az 1.0 lehet, hogy kimarad!
     * Biztonságos megoldás: egész számmal számolunk, és abból osztunk. */
    for (int i = 0; i <= 10; i++) {
        double x = i / 10.0;
        printf("%.1f\n", x);
    }

    return 0;
}
