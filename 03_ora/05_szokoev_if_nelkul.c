/*
 * 3. óra – Gyakorló feladat 3.
 * Téma: logikai operátorok (&&, ||, !), logikai kifejezés mint érték,
 *       ?: operátor if helyett.
 *
 * Feladat: Döntsd el egy beolvasott évszámról, hogy szökőév-e.
 *   Szökőév minden 4-gyel osztható év, KIVÉVE ami 100-zal is osztható,
 *   DE a 400-zal oszthatók megint szökőévek. (A megoldásban NE legyen if!)
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 05_szokoev_if_nelkul.c -o szokoev
 * Teszt: 2024 igen, 1900 nem, 2000 igen, 2023 nem
 */

#include <stdio.h>

int main()
{
    int ev;
    printf("Evszam: ");
    scanf("%d", &ev);

    /* A szabály egy logikai kifejezésként:
     *   (4-gyel osztható ÉS nem osztható 100-zal) VAGY 400-zal osztható
     * Az eredmény 1 (igaz) vagy 0 (hamis), eltárolhatjuk egy int-ben. */
    int szokoev = (ev % 4 == 0 && ev % 100 != 0) || ev % 400 == 0;

    /* if helyett a ?: operátorral választjuk ki a kiírandó szöveget. */
    printf("%d %s\n", ev, szokoev ? "szokoev" : "nem szokoev");

    return 0;
}
