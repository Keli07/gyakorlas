/*
 * 12. óra – Person: shallow copy vs. deep copy
 * Téma: pointert tartalmazó struktúra másolása.
 *
 * A Person neve egy char[30] TÖMB (a struktúrán belül van), az életkora
 * viszont egy int* által hivatkozott, külön lefoglalt memóriaterület.
 *
 *   p1 = { nev: "Anna", eletkor: ----> [ 20 ] }
 *
 * Értékadásnál (p2 = p1) a struktúra minden bájtja átmásolódik:
 *   - a nev tömb tartalma lemásolódik (külön példány lesz)
 *   - az eletkor POINTER értéke (a cím!) másolódik -> ugyanoda mutat!
 *   p2 = { nev: "Anna", eletkor: ----^ }  (ugyanaz a 20-as int)
 * Ez a SEKÉLY másolás (shallow copy). Ha p1 életkorát átírjuk, p2-é is
 * "megváltozik", hiszen ugyanazt a memóriát látják.
 *
 * MÉLY másolás (deep copy): a pointer által mutatott adatnak is új
 * helyet foglalunk, és az ÉRTÉKET másoljuk át.
 *
 * Fordítás (a 02_person_shallow_deep mappában):
 *   gcc -W -Wall -Wextra -pedantic main.c person.c -o person
 */
#ifndef PERSON_H
#define PERSON_H

typedef struct Person {
    char nev[30];
    int *eletkor;
} Person;

/* Beállítja a nevet és lefoglalja / beállítja az életkort. 0 = siker. */
int person_init(Person *p, const char *nev, int eletkor);

/* Mély másolat: a cel saját életkor-memóriát kap. 0 = siker. */
int person_deep_copy(Person *cel, const Person *forras);

void person_print(const char *cimke, const Person *p);

/* Felszabadítja az életkor memóriáját. */
void person_free(Person *p);

#endif
