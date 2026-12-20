/*
 * 5. óra – Pointerek, kötelező feladatok 1., 4., 9-10.
 * Téma: mi a mutató (pointer), & (címképzés) és * (dereferálás),
 *       mutatók mérete, NULL pointer, miért kell & a scanf-nél.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 01_pointer_alapok.c -o ptr
 */

#include <stdio.h>

int main()
{
    /* ---- 1) Változó értékének megváltoztatása mutatón keresztül ----
     * Egy mutató egy MEMÓRIACÍMET tárol.
     *   int *p;   -> p egy int-re mutató mutató
     *   &x        -> az x változó címe
     *   *p        -> a p által mutatott érték (dereferálás) */
    int x = 10;
    int *p = &x;          /* p most x-re mutat */

    printf("x erteke:          %d\n", x);
    printf("x cime (&x):       %p\n", (void *)&x);
    printf("p erteke (cim):    %p\n", (void *)p);
    printf("*p (mutatott ert): %d\n", *p);

    *p = 42;              /* NEM p változik, hanem amire mutat: x! */
    printf("*p = 42 utan x:    %d\n\n", x);

    /* ---- 4) Mutatók mérete ----
     * Bármilyen típusra mutat, a mutató egy memóriacím, ezért a mérete
     * azonos (64 bites rendszeren 8 bájt). A mutatott típus csak azt
     * mondja meg, hogyan kell értelmezni a címen lévő bájtokat. */
    char c = 'a';
    double d = 3.14;
    char *pc = &c;
    double *pd = &d;
    int **pp = &p;        /* mutatóra mutató mutató */
    printf("sizeof(char*)   = %zu\n", sizeof(pc));
    printf("sizeof(int*)    = %zu\n", sizeof(p));
    printf("sizeof(double*) = %zu\n", sizeof(pd));
    printf("sizeof(int**)   = %zu\n\n", sizeof(pp));

    /* Önmagára mutató mutató?
     * Egy void* tárolhatja a saját címét:  void *v = &v;
     * de a "pontos" típusa végtelen lenne (int*** ... ), mert a p címének
     * típusa mindig eggyel több *-gal rendelkezik, mint p maga. */
    void *v = &v;
    printf("onmagara mutato void*: v = %p, &v = %p\n\n", v, (void *)&v);

    /* ---- 9) NULL pointer ----
     * A NULL azt jelzi, hogy a mutató "sehova" sem mutat.
     * Dereferálása NEM DEFINIÁLT viselkedés, általában a program
     * "Segmentation fault"-tal elszáll. Ezért csak kommentben:
     *
     *     int *np = NULL;
     *     printf("%d\n", *np);   // <- elszállna
     *
     * Helyes használat: dereferálás előtt ellenőrizzük. */
    int *np = NULL;
    if (np != NULL) {
        printf("%d\n", *np);
    } else {
        printf("np NULL, nem dereferaljuk.\n");
    }

    /* ---- 10) Miért kell & a scanf-nél? ----
     * C-ben a paraméterek ÉRTÉK szerint adódnak át. Ha x-et adnánk át,
     * a scanf csak egy másolatot kapna, és nem tudná x-et módosítani.
     * Ezért x CÍMÉT adjuk át: azon keresztül már tud írni x-be.
     * (Tömbnél nem kell &, mert a tömb neve már eleve cím.) */
    printf("\nAdj meg egy szamot: ");
    scanf("%d", &x);
    printf("x = %d\n", x);

    return 0;
}
