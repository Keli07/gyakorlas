/*
 * 6. óra – Parancssori argumentumok, kötelező feladat 1.
 * Téma: main(int argc, char *argv[])
 *
 * Feladat: Írd ki a parancssori argumentumok számát. Miért nem lesz
 * ez a szám kevesebb, mint 1?
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 01_parancssori_argumentumok.c -o args
 * Futtatás: ./args alma 12 "ket szo"
 */

#include <stdio.h>

/* A main két paramétert kaphat az operációs rendszertől:
 *   argc (argument count):  az argumentumok száma
 *   argv (argument vector): stringek (char*) tömbje, maguk az argumentumok
 * argv[0] MINDIG maga a program neve (pl. "./args"), ezért argc >= 1.
 * Az utolsó utáni elem, argv[argc], mindig NULL. */
int main(int argc, char *argv[])
{
    printf("Argumentumok szama (argc): %d\n", argc);

    for (int i = 0; i < argc; i++) {
        printf("argv[%d] = \"%s\"\n", i, argv[i]);
    }

    /* Minden argumentum STRING, akkor is, ha számnak néz ki ("12").
     * Számmá alakítani pl. az atoi függvénnyel lehet (lásd 03-as fájl). */
    return 0;
}
