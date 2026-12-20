/*
 * 12. óra – Láncolt adatszerkezetek: Box verem (stack)
 * Téma: önhivatkozó struktúra (a struct egy saját típusára mutató
 *       pointert tartalmaz), láncolt verem: push, pop, peek, isEmpty.
 *
 * A verem (stack) LIFO szerkezet: "Last In, First Out" – amit utoljára
 * tettünk rá, azt vesszük le először (mint egymásra pakolt dobozok).
 *
 *   top -> [weight: 5 | next] -> [weight: 3 | next] -> [weight: 8 | NULL]
 *
 * Fordítás (az 01_box_verem mappában):
 *   gcc -W -Wall -Wextra -pedantic main.c box.c -o box
 */
#ifndef BOX_H
#define BOX_H

/* A Box tartalmaz egy pointert a saját típusára (a következő, alatta
 * lévő dobozra). Ezért kell a "struct Box" név már a definíción belül. */
typedef struct Box {
    int weight;
    struct Box *next;
} Box;

/* Globális pointer a verem tetejére. A box.c-ben van definiálva,
 * itt csak jelezzük, hogy létezik (extern). */
extern Box *top;

void initialize(void);       /* top = NULL */
int isEmpty(void);           /* 1, ha üres a verem */
int peek(void);              /* a legfelső doboz súlya (üresnél -1) */
void Push(int weight);       /* új doboz a tetejére */
void Pop(void);              /* a legfelső doboz levétele és felszabadítása */
void copyTop(void);          /* a legfelső doboz másolata a tetejére (új memóriával) */
void copyTopPush(void);      /* ugyanez a Push felhasználásával */

#endif
