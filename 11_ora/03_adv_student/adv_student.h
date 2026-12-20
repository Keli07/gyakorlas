/*
 * 11. óra – Kötelező feladatok 9-11.
 * Téma: enum (felsoroló típus), union, struct a structban.
 *
 * Feladat: AdvStudent struktúra, ami BSc / MSc / PhD hallgatókat is
 * kezel. A típust egy Type nevű enum tárolja, a típustól függő extra
 * adatokat pedig egy union:
 *   BSc: összesen hallgatott kurzusok száma (int)
 *   MSc: összesített korrigált kreditindex (double)
 *   PhD: legmagasabb impaktfaktor (double) ÉS Erdős-szám (int) – egy structban
 *
 * Fordítás (a 03_adv_student mappában):
 *   gcc -W -Wall -Wextra -pedantic main.c adv_student.c -o adv
 */
#ifndef ADV_STUDENT_H
#define ADV_STUDENT_H

/* ---- enum ----
 * Nevesített egész konstansok: BSC = 0, MSC = 1, PHD = 2.
 * Olvashatóbb, mint "varázsszámokat" (0, 1, 2) használni. */
typedef enum Type {
    BSC,
    MSC,
    PHD
} Type;

/* A PhD extra adatai egy saját struktúrában */
typedef struct PhdAdat {
    double impakt;
    int erdos_szam;
} PhdAdat;

/* ---- union ----
 * Hasonló a struct-hoz, DE az adattagjai UGYANAZON a memóriaterületen
 * osztoznak: egyszerre csak az egyik érvényes. A mérete a legnagyobb
 * adattag mérete. Itt pont ez kell: egy hallgató csak egyféle lehet. */
typedef union Extra {
    int kurzusok;        /* BSc */
    double kki;          /* MSc */
    PhdAdat phd;         /* PhD */
} Extra;

typedef struct AdvStudent {
    int id;
    double atlag;
    short kor;
    Type tipus;     /* ebből tudjuk, a union melyik tagja érvényes */
    Extra extra;
} AdvStudent;

/* Ugyanez union helyett structtal – csak a méret összehasonlításához. */
typedef struct ExtraStruct {
    int kurzusok;
    double kki;
    PhdAdat phd;
} ExtraStruct;

void adv_print(const AdvStudent *s);

#endif
