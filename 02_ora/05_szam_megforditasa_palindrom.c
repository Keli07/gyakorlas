/*
 * 2. óra – Gyakorló feladat 3. és 10.
 * Téma: szám számjegyeinek feldolgozása csak aritmetikai műveletekkel
 *       (/ 10 és % 10), while ciklus.
 *
 * Feladatok:
 *   - Kérj be egy számot és fordítsd meg. Pl.: 12345 -> 54321
 *   - Döntsd el egy számról, hogy palindrom-e. Pl.: 12321 igen, 12345 nem.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 05_szam_megforditasa_palindrom.c -o fordit
 */

#include <stdio.h>

int main()
{
    int szam;
    printf("Adj meg egy nemnegativ egesz szamot: ");
    scanf("%d", &szam);

    /* A trükk:
     *   szam % 10  -> az utolsó számjegy   (12345 % 10 = 5)
     *   szam / 10  -> levágja az utolsó jegyet (12345 / 10 = 1234)
     * A fordított számhoz pedig: forditott * 10 + jegy
     * ("eltoljuk" balra és a végére írjuk az új jegyet). */
    int maradek = szam;   /* ezt fogjuk "elfogyasztani", szam megmarad */
    int forditott = 0;

    /* while: addig ismétel, amíg a feltétel igaz */
    while (maradek > 0) {
        int jegy = maradek % 10;
        forditott = forditott * 10 + jegy;
        maradek = maradek / 10;
    }
    /* Lépésenként 12345-re:
     *   jegy=5 forditott=5      maradek=1234
     *   jegy=4 forditott=54     maradek=123
     *   jegy=3 forditott=543    maradek=12
     *   jegy=2 forditott=5432   maradek=1
     *   jegy=1 forditott=54321  maradek=0 -> vége */
    printf("Megforditva: %d\n", forditott);

    /* Palindrom: ha visszafelé olvasva ugyanaz. Erre pont jó az előző! */
    if (forditott == szam) {
        printf("%d palindrom\n", szam);
    } else {
        printf("%d nem palindrom\n", szam);
    }

    return 0;
}
