/*
 * 6. óra – Gyakorló feladat 3.
 * Téma: karakterek ASCII kódja, continue utasítás.
 *
 * Feladat: Írd meg a toLowerCase függvényt: egy karaktertömb minden
 * nagybetűjét írja át kisbetűre, és írja ki, milyen betűt módosított.
 * Ha egy karakteren nem kell módosítani, ne csináljon vele semmit (continue).
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 10_to_lower_case_continue.c -o lower
 */

#include <stdio.h>

void toLowerCase(char s[])
{
    for (int i = 0; s[i] != '\0'; i++) {
        /* Az ASCII táblában 'A'=65 ... 'Z'=90, 'a'=97 ... 'z'=122.
         * Ha nem nagybetű, a continue a ciklus KÖVETKEZŐ körére ugrik,
         * a ciklustörzs további része kimarad. */
        if (s[i] < 'A' || s[i] > 'Z') {
            continue;
        }

        char regi = s[i];
        s[i] = s[i] + ('a' - 'A');   /* +32 */
        printf("Modositva: %c -> %c\n", regi, s[i]);
    }
}

int main()
{
    char szoveg[] = "Hello World, ELTE IK!";
    toLowerCase(szoveg);   /* a tömb a függvényben módosul (cím adódik át) */
    printf("Eredmeny: %s\n", szoveg);
    return 0;
}
