/*
 * 1. óra – Standard I/O, haladó feladat
 * Téma: valós számokkal való számolás, képlet átírása C-be.
 *
 * Feladat: Írj Celsius-Fahrenheit konvertáló programot.
 *   F = C * 1.8 + 32
 *   C = (F - 32) / 1.8
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 08_celsius_fahrenheit.c -o konvert
 */

#include <stdio.h>

int main()
{
    float celsius;
    printf("Homerseklet Celsiusban: ");
    scanf("%f", &celsius);

    /* Figyelj: 1.8 valós literál, így az egész kifejezés valós lesz.
     * Ha 9/5-öt írnánk, az EGÉSZ osztás miatt 1 lenne (nem 1.8)!
     * Helyesen: 9.0/5 vagy 1.8 */
    float fahrenheit = celsius * 1.8 + 32;
    printf("%.2f C = %.2f F\n", celsius, fahrenheit);

    /* Visszafelé is: */
    float f2;
    printf("Homerseklet Fahrenheitben: ");
    scanf("%f", &f2);
    float c2 = (f2 - 32) / 1.8;
    printf("%.2f F = %.2f C\n", f2, c2);

    return 0;
}
