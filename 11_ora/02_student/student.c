/*
 * 11. óra – a Student típus függvényeinek implementációja. Lásd: student.h
 */
#include <stdio.h>
#include <stdlib.h>
#include "student.h"

Student *student_init(void)
{
    /* sizeof(Student): a fordító tudja, mekkora a struktúra */
    Student *s = malloc(sizeof(Student));
    if (s == NULL) {
        return NULL;
    }
    /* Adattag elérése pointeren keresztül: s->id  (ugyanaz, mint (*s).id) */
    s->id = 1000 + rand() % 9000;
    s->atlag = 1.0 + (rand() % 401) / 100.0;
    s->kor = 18 + rand() % 10;
    return s;
}

void student_print(const Student *s)
{
    printf("Hallgato #%d | atlag: %.2f | kor: %d\n", s->id, s->atlag, s->kor);
}

Student *student_search(Student *tomb[], int n)
{
    Student *legjobb = tomb[0];
    for (int i = 1; i < n; i++) {
        if (tomb[i]->atlag > legjobb->atlag) {
            legjobb = tomb[i];
        }
    }
    return legjobb;
}
