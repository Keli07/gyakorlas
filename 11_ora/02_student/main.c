/*
 * 11. óra – Student főprogram. Lásd: student.h
 * Fordítás: gcc -W -Wall -Wextra -pedantic main.c student.c -o student
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "student.h"

#define STUD_CNT 5

/* ---- Adattagok sorrendje és a memóriaigény ----
 * A fordító az adattagokat "igazítja" (alignment): egy double általában
 * 8-cal osztható címen kezdődik, egy int 4-gyel. Ezért üres bájtok
 * (padding) kerülhetnek az adattagok közé és a végére.
 * Ugyanazok az adattagok más sorrendben más méretet adhatnak: */
struct Rossz_sorrend {   /* short(2) +6 padding, double(8), int(4) +4 padding = 24 */
    short kor;
    double atlag;
    int id;
};
struct Jo_sorrend {      /* double(8), int(4), short(2) +2 padding = 16 */
    double atlag;
    int id;
    short kor;
};

int main()
{
    srand(time(NULL));

    printf("sizeof(Student)             = %zu\n", sizeof(Student));
    printf("sizeof(struct Rossz_sorrend) = %zu\n", sizeof(struct Rossz_sorrend));
    printf("sizeof(struct Jo_sorrend)    = %zu\n", sizeof(struct Jo_sorrend));
    printf("(az adattagok osszege: %zu)\n\n", sizeof(int) + sizeof(double) + sizeof(short));
    /* Tanulság: érdemes a nagyobb adattagokat előre tenni. */

    /* Struktúra változó létrehozása közvetlenül (a stack-en),
     * adattag elérése ponttal: */
    Student egy = {42, 4.75, 21};
    egy.kor = 22;
    student_print(&egy);
    printf("\n");

    /* Hallgatók "tömbje": Student-pointerek tömbje */
    Student *hallgatok[STUD_CNT];
    for (int i = 0; i < STUD_CNT; i++) {
        hallgatok[i] = student_init();
        if (hallgatok[i] == NULL) {
            return 1;
        }
        student_print(hallgatok[i]);
    }

    printf("\nLegjobb atlag:\n");
    student_print(student_search(hallgatok, STUD_CNT));

    for (int i = 0; i < STUD_CNT; i++) {
        free(hallgatok[i]);
    }
    return 0;
}
