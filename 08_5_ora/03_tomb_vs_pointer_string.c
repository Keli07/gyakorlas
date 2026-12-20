/*
 * 8.5 óra – Kötelező feladat 4.
 * Téma: karaktertömb vs. string literálra mutató pointer.
 *
 * Feladat: Hozz létre egy stringet tömbként (char str[6] = "Hello";) és
 * pointerként (char *strPtr = "Hello";)! Próbálj kicserélni egy karaktert
 * mindkettőben! Mi a különbség?
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 03_tomb_vs_pointer_string.c -o tombptr
 */

#include <stdio.h>

int main()
{
    /* TÖMB: a "Hello" karakterei (és a '\0') BEMÁSOLÓDNAK egy saját,
     * 6 bájtos tömbbe. Ez a mi memóriánk, szabadon módosítható. */
    char str[6] = "Hello";
    str[0] = 'J';
    printf("tomb modositva:  %s\n", str);   /* Jello */

    /* POINTER: a "Hello" egy string LITERÁL, ami a program csak olvasható
     * memóriaterületén van. strPtr csak rámutat erre a területre.
     * Módosítása NEM DEFINIÁLT viselkedés, Linuxon általában
     * "Segmentation fault"-tal elszáll a program:
     *
     *     strPtr[0] = 'J';   // <- elszállna!
     *
     * Ezért helyesebb const-tal deklarálni, így a fordító már
     * fordításkor szól, ha módosítani próbálnánk: */
    const char *strPtr = "Hello";
    printf("pointer:         %s\n", strPtr);

    /* További különbségek: */
    printf("sizeof(str)    = %zu (a teljes tomb)\n", sizeof(str));     /* 6 */
    printf("sizeof(strPtr) = %zu (csak a mutato)\n", sizeof(strPtr));  /* 8 */

    /* A pointer átállítható máshová, a tömb neve nem: */
    strPtr = "Vilag";
    printf("atallitott ptr:  %s\n", strPtr);
    /* str = "Vilag";  -> HIBA: tömbnek nem lehet értéket adni */

    return 0;
}
