# Imperatív programozás – kommentezett C gyakorlófájlok

Óránként egy mappa, azon belül témánként egy-egy részletesen kommentezett
C fájl. Minden fájl elején ott van, melyik feladat(ok)hoz tartozik, mit
mutat be, és hogyan kell lefordítani. Minden fájl csak az adott óráig
tanult eszközöket használja. Az órák eleji bemelegítő példákat
(pl. `for-1.c`, `what-1.c`) nem dolgoztam fel.

**Fordítás általában:**

    gcc -W -Wall -Wextra -pedantic fajlnev.c -o program
    ./program

A több fájlból álló (almappás) példáknál az összes `.c` fájlt együtt kell
megadni, pl.:

    gcc -W -Wall -Wextra -pedantic main.c student.c -o student

A kiírt szövegek szándékosan ékezet nélküliek, hogy a Windows-konzolon se
legyenek elrontott karakterek. A kommentek ékezetesek (UTF-8).
A `sizeof` eredmények (típusméretek, padding) gépenként eltérhetnek.

| Óra | Téma | Fájlok |
|---|---|---|
| 01 | Standard I/O: printf, scanf, változók, int/float osztás, char tömb | 8 |
| 02 | Alaptípusok, konverziók, sizeof, túlcsordulás, if, for, while | 8 |
| 03 | Ciklusok, függvények + elődeklaráció, rand, ?:, #define, bitműveletek | 8 |
| 04 | Tömbök, stringek, beolvasás (scanf / fgets / getchar), rendezés | 13 |
| 05 | Pointerek: &, *, pointer aritmetika, swap, pointerre mutató pointer | 8 |
| 06 | string.h, parancssori argumentumok, fájlkezelés, switch, rekurzió | 14 |
| 07 | Összefoglaló feladat: aknakereső (2D tömb, mentés/betöltés) | 1 |
| 08 | Láthatóság: globális/lokális, blokkok, static, modulok (.h + .c) | 5 + mappa |
| 08.5 | Stringek és fájlok ismétlés: fgets, strcmp/strcpy, fprintf, fscanf | 9 |
| 09 | Dinamikus memória: malloc, free, realloc | 6 |
| 10 | Makrók (#, include guard), fordítási egységek, függvénymutató | 4 + mappa |
| 11 | struct, typedef, enum, union, padding, dinamikus tömb típus | 3 + 2 mappa |
| 12 | Láncolt verem (Box), shallow vs. deep copy (Person) | 2 mappa |
| 13 | Próba ZH: paritásos tömb 4 lépésben (alap → modul → struct → dinamikus) | 1 + 3 mappa |

Ajánlott sorrend: óránként, a fájlok számozása szerint.
