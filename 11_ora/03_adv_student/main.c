/*
 * 11. óra – AdvStudent főprogram. Lásd: adv_student.h
 * Fordítás: gcc -W -Wall -Wextra -pedantic main.c adv_student.c -o adv
 */
#include <stdio.h>
#include "adv_student.h"

int main()
{
    AdvStudent hallgatok[3];

    hallgatok[0].id = 1;
    hallgatok[0].atlag = 4.2;
    hallgatok[0].kor = 20;
    hallgatok[0].tipus = BSC;
    hallgatok[0].extra.kurzusok = 34;

    hallgatok[1].id = 2;
    hallgatok[1].atlag = 4.8;
    hallgatok[1].kor = 23;
    hallgatok[1].tipus = MSC;
    hallgatok[1].extra.kki = 4.65;

    hallgatok[2].id = 3;
    hallgatok[2].atlag = 5.0;
    hallgatok[2].kor = 27;
    hallgatok[2].tipus = PHD;
    hallgatok[2].extra.phd.impakt = 3.7;   /* union -> struct -> adattag */
    hallgatok[2].extra.phd.erdos_szam = 4;

    for (int i = 0; i < 3; i++) {
        adv_print(&hallgatok[i]);
    }

    /* ---- Memóriaigény összehasonlítása ---- */
    printf("\nsizeof(Extra)       (union)  = %zu\n", sizeof(Extra));
    printf("sizeof(ExtraStruct) (struct) = %zu\n", sizeof(ExtraStruct));
    printf("sizeof(AdvStudent)           = %zu\n", sizeof(AdvStudent));
    /* A union a legnagyobb tagja (PhdAdat, 16 bájt) méretű, a struct az
     * összes tagot egymás után tárolja (paddinggel együtt 32 bájt). */

    /* Vigyázat: a union-ban csak az utoljára beírt tag érvényes!
     * Ha PhD-nél a .kurzusok-at olvasnánk, értelmetlen számot kapnánk
     * (az impakt double bájtjainak egy részét értelmeznénk int-ként). */
    return 0;
}
