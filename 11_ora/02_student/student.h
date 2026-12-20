/*
 * 11. óra – Kötelező feladatok 4-8.
 * Téma: struct, typedef, adattagok sorrendje és a memóriaigény (padding),
 *       struktúrát létrehozó / kiíró / kereső függvények.
 *
 * Fordítás (a 02_student mappában):
 *   gcc -W -Wall -Wextra -pedantic main.c student.c -o student
 */
#ifndef STUDENT_H
#define STUDENT_H

/* ---- struct ----
 * Egy új, összetett típus: több, akár különböző típusú adattag egy egységben.
 * ---- typedef ----
 * Új nevet ad egy típusnak. Így "struct Student" helyett elég "Student"-et
 * írni. (Ugyanígy pl.:  typedef unsigned char BYTE;) */
typedef struct Student {
    int id;          /* egyedi azonosító */
    double atlag;    /* tanulmányi átlag */
    short kor;       /* életkor */
} Student;

/* Létrehoz egy random adatokkal feltöltött Student-et a heap-en,
 * és a rá mutató pointerrel tér vissza. A hívó szabadítja fel (free)! */
Student *student_init(void);

/* Olvasható formában kiírja egy hallgató adatait.
 * Pointert kap, hogy ne másolódjon le a teljes struktúra; a const jelzi,
 * hogy nem módosítja. */
void student_print(const Student *s);

/* Visszaadja a legmagasabb átlagú hallgatóra mutató pointert. */
Student *student_search(Student *tomb[], int n);

#endif
