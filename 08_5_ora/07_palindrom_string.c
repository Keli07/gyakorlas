/*
 * 8.5 óra – Opcionális feladat 1.
 * Téma: string két végéről befelé haladó feldolgozás (két index).
 *
 * Feladat: Állapítsd meg egy stringről, hogy palindrom-e
 * (visszafelé olvasva ugyanaz), pl. "kerek", "radar".
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 07_palindrom_string.c -o palindrom
 */

#include <stdio.h>
#include <string.h>

int palindrom(const char s[])
{
    int bal = 0;
    int jobb = strlen(s) - 1;

    /* A két végéről indulunk, és befelé lépkedünk. Ha bármikor eltérés
     * van, nem palindrom. Ha összeérnek, az. */
    while (bal < jobb) {
        if (s[bal] != s[jobb]) {
            return 0;
        }
        bal++;
        jobb--;
    }
    return 1;
}

int main()
{
    char s[100];
    printf("Szo: ");
    scanf("%99s", s);
    printf("\"%s\" %s\n", s, palindrom(s) ? "palindrom" : "nem palindrom");
    return 0;
}
