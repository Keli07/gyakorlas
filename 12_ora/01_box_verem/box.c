/*
 * 12. óra – Box verem implementáció. Lásd: box.h
 */
#include <stdio.h>
#include <stdlib.h>
#include "box.h"

Box *top;   /* a globális változó definíciója */

void initialize(void)
{
    top = NULL;   /* üres verem: nincs legfelső elem */
}

int isEmpty(void)
{
    return top == NULL;
}

int peek(void)
{
    if (isEmpty()) {
        printf("peek: ures a verem!\n");
        return -1;   /* hibajelzés (feltételezzük, hogy a súly nemnegatív) */
    }
    return top->weight;
}

void Push(int weight)
{
    Box *uj = malloc(sizeof(Box));
    if (uj == NULL) {
        printf("Push: nincs eleg memoria!\n");
        return;
    }
    uj->weight = weight;
    uj->next = top;   /* az új doboz a régi legfelsőre "rakódik" */
    top = uj;         /* mostantól az új doboz a legfelső */
}

void Pop(void)
{
    if (isEmpty()) {
        printf("Pop: ures a verem!\n");
        return;
    }
    Box *regi = top;
    top = top->next;  /* a top az eggyel alatta lévőre áll */
    free(regi);       /* FONTOS: előbb továbbléptünk, csak utána szabadítunk;
                         fordított sorrendben a top->next már érvénytelen lenne */
}

/* 1. változat: új memóriaterület + adattagonkénti másolás.
 * Figyelni kell, hogy a másolat next-je a RÉGI top legyen (ne a régi
 * top next-je – akkor kihagynánk egy dobozt). */
void copyTop(void)
{
    if (isEmpty()) {
        return;
    }
    Box *masolat = malloc(sizeof(Box));
    if (masolat == NULL) {
        return;
    }
    masolat->weight = top->weight;   /* adattagonkénti másolás */
    masolat->next = top;
    top = masolat;

    /* Rossz ötlet lenne:  *masolat = *top;  (a teljes struktúra másolása)
     * Ekkor masolat->next a top->next lenne, vagyis a másolat a régi top
     * "mellé" kerülne, nem fölé: a régi top kiesne a láncból (memóriaszivárgás). */
}

/* 2. változat: a Push már mindent megcsinál, csak a súlyt kell átadni. */
void copyTopPush(void)
{
    if (!isEmpty()) {
        Push(top->weight);
    }
}
