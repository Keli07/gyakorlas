/*
 * 1. óra – Standard I/O
 * Téma: az első C program, a "Hello World!"
 *
 * Fordítás (Linuxon / putty-n keresztül a szerveren):
 *     gcc -W -Wall -Wextra -pedantic 01_hello_world.c -o hello
 * Futtatás:
 *     ./hello
 * (Ha nem adsz -o kapcsolót, a futtatható fájl neve a.out lesz: ./a.out)
 *
 * Mit érdemes kipróbálni (a feladat kísérletező része):
 *   - Töröld ki a pontosvesszőt a printf sor végéről -> ERROR (fordítási hiba),
 *     nem keletkezik futtatható fájl.
 *   - Töröld ki az #include <stdio.h> sort -> a fordító WARNING-ot ad
 *     (implicit deklaráció), mert nem tudja, mi az a printf.
 *   - Írd át "int main()"-t "main()"-re -> warning (régi C stílus).
 *   - A szóközök nagy része elhagyható! Pl. ez is lefordul:
 *         int main(){printf("Hello World!\n");return 0;}
 *     Az "int" és a "main" közötti szóköz viszont kell, különben "intmain"
 *     egyetlen szó lenne. A szóköz és a tabulátor a fordítónak ugyanaz
 *     (whitespace), csak az olvashatóságot befolyásolja.
 */

/* Az #include egy előfeldolgozó (preprocesszor) utasítás: bemásolja ide a
 * stdio.h (standard input/output) fejlécfájl tartalmát. Ebben van a printf
 * deklarációja. */
#include <stdio.h>

/* Minden C program a main függvénynél kezd futni.
 * Az "int" azt jelenti, hogy a main egy egész számot ad vissza
 * az operációs rendszernek (0 = sikeres futás). */
int main()
{
    /* printf = "print formatted", kiír a standard kimenetre (képernyőre).
     * A \n egy speciális karakter: sortörés (new line). */
    printf("Hello World!\n");

    /* 0-val térünk vissza: minden rendben volt. */
    return 0;
}
