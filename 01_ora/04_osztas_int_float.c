/*
 * 1. óra – Standard I/O, gyakorló feladat
 * Téma: osztás egész (int) és valós (float) típussal, %f formázás.
 *
 * Feladat: Írj C programot, melyben elosztasz két számot. Írd ki az eredményt.
 *   - Mi történik, ha int vagy float típusú változókat használunk?
 *   - Mi történik, ha az osztó 0?
 *   - Két tizedesjegyre írd ki az eredményt (%.2f).
 *   - Vajon fordítási hibát okoz, ha hibás formázó karaktert használsz?
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 04_osztas_int_float.c -o osztas
 */

#include <stdio.h>

int main()
{
    /* ---- 1) Egész osztás ---- */
    int a = 7;
    int b = 2;
    /* Ha MINDKÉT operandus egész, az osztás is egész osztás:
     * a tört rész egyszerűen levágódik. 7 / 2 = 3 (nem 3.5!) */
    printf("int osztas:   %d / %d = %d\n", a, b, a / b);
    /* A maradékot a % (modulo) operátor adja: 7 % 2 = 1 */
    printf("maradek:      %d %% %d = %d\n", a, b, a % b);
    /* Megjegyzés: a formátum szövegben a % jelet %%-kal lehet kiírni. */

    /* ---- 2) Valós osztás ---- */
    float x = 7.0;
    float y = 2.0;
    /* float esetén valós osztás történik: 3.5
     * %f: valós szám kiírása (alapból 6 tizedesjegy)
     * %.2f: valós szám kiírása 2 tizedesjegyre */
    printf("float osztas: %f / %f = %f\n", x, y, x / y);
    printf("2 tizedesre:  %.2f / %.2f = %.2f\n", x, y, x / y);

    /* ---- 3) Vegyes eset ----
     * Ha az egyik operandus valós, a másik egész is valóssá alakul,
     * így valós osztás lesz: 7 / 2.0 = 3.5 */
    printf("vegyes:       %d / %.1f = %.2f\n", a, y, a / y);

    /* ---- 4) Osztás nullával ----
     * Valós számoknál a 0-val osztás eredménye "inf" (végtelen) lesz.
     * Egész számoknál viszont a 0-val osztás NEM DEFINIÁLT viselkedés,
     * a program általában elszáll ("Floating point exception").
     * Ezért az egész változatot csak kommentben hagyjuk meg:
     *
     *     int nulla = 0;
     *     printf("%d\n", a / nulla);   // <- itt elszállna a program
     */
    float nulla = 0.0;
    printf("valos osztas 0-val: %f\n", x / nulla);

    /* ---- 5) Hibás formázó karakter ----
     * Ha pl. float-ot %d-vel íratnánk ki:
     *     printf("%d\n", x);
     * az NEM fordítási hiba, csak WARNING (a -Wall kapcsolóval jelzi a fordító),
     * a kiírt érték viszont "szemét" lesz. Ezért érdemes mindig a
     * -W -Wall -Wextra -pedantic kapcsolókkal fordítani! */

    return 0;
}
