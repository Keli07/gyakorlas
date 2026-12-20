/*
 * 12. óra – Box verem tesztelése. Lásd: box.h
 * Fordítás: gcc -W -Wall -Wextra -pedantic main.c box.c -o box
 */
#include <stdio.h>
#include "box.h"

/* Kiírja a vermet felülről lefelé (végigmegy a láncon). */
void kiir(void)
{
    printf("verem (tetejetol): ");
    for (Box *p = top; p != NULL; p = p->next) {
        printf("%d ", p->weight);
    }
    printf("\n");
}

int main()
{
    initialize();
    printf("ures? %d\n", isEmpty());

    Push(8);
    Push(3);
    Push(5);
    kiir();                              /* 5 3 8 */
    printf("peek: %d\n", peek());        /* 5 */

    copyTop();
    kiir();                              /* 5 5 3 8 */
    copyTopPush();
    kiir();                              /* 5 5 5 3 8 */

    Pop();
    Pop();
    kiir();                              /* 5 3 8 */

    /* Mindent leveszünk – így minden doboz memóriája felszabadul. */
    while (!isEmpty()) {
        Pop();
    }
    printf("ures? %d\n", isEmpty());
    Pop();                               /* üres veremből: hibaüzenet */
    return 0;
}
