/*
 * 10. óra – Kötelező feladatok 3-4.
 * Téma: több fordítási egység, header fájl, include guard,
 *       globális változó megosztása (extern).
 *
 * Fordítás:
 *   gcc -W -Wall -Wextra -pedantic main.c negyzet.c -o negyzet
 *
 * ---- Include guard ----
 * Ha egy headert ugyanabba a fordítási egységbe többször include-olnak
 * (pl. közvetve, másik headeren keresztül), a deklarációk duplikálódnának.
 * Az #ifndef / #define / #endif hármas ezt megakadályozza:
 *   - első alkalommal NEGYZET_H még nincs definiálva -> a tartalom bekerül
 *     és definiáljuk NEGYZET_H-t
 *   - minden további alkalommal már definiált -> a tartalom kimarad
 */
#ifndef NEGYZET_H
#define NEGYZET_H

/* 3) Paraméteres változat: deklaráció a headerben, definíció a negyzet.c-ben */
int negyzet(int x);

/* 4) Globális változós változat:
 * Az "extern" azt mondja: ez a változó LÉTEZIK, de valahol máshol van
 * definiálva (a negyzet.c-ben). A headerbe csak extern deklaráció kerül,
 * különben minden .c fájl, ami include-olja, saját példányt kapna,
 * és a linker "multiple definition" hibát adna. */
extern int bemenet;
extern int eredmeny;
void negyzet_globalis(void);

#endif
