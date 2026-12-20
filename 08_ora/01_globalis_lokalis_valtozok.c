/*
 * 8. óra – Láthatóság, kötelező feladatok 1-3. és 6.
 * Téma: globális, lokális és formális (paraméter) változók.
 *
 * Feladatok:
 *   1) Deklarálj és definiálj változót a main-en kívül! Változtasd és írd ki!
 *   2) Függvényben deklarálj változót. Eléred a függvényen kívül?
 *   3) Az if feltételében és ágaiban eléred a függvény változóját?
 *   6) Két paramétert ugyanazzal a névvel? Mi történik?
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 01_globalis_lokalis_valtozok.c -o scope
 */

#include <stdio.h>

/* ---- GLOBÁLIS változó ----
 * Minden függvényen kívül van, a definíciójától lefelé a fájl minden
 * függvénye eléri. A program teljes futása alatt él.
 * Ha nem adunk kezdőértéket, automatikusan 0 lesz (a lokálissal ellentétben!). */
int szamlalo = 10;

void fuggveny(int parameter)   /* parameter: FORMÁLIS paraméter */
{
    /* ---- LOKÁLIS változó ----
     * Csak ebben a függvényben (blokkban) létezik, a függvény végén megszűnik. */
    int lokalis = 5;

    /* 3) A függvény lokális változója elérhető az if feltételében és
     *    minden ágában is, mert azok a függvény blokkján BELÜL vannak. */
    if (lokalis > parameter) {
        printf("if ag: lokalis = %d\n", lokalis);
    } else if (lokalis == parameter) {
        printf("else if ag: lokalis = %d\n", lokalis);
    } else {
        printf("else ag: lokalis = %d\n", lokalis);
    }

    /* A globális változót is látjuk és módosíthatjuk: */
    szamlalo++;
}

/* 6) Két paraméter ugyanazzal a névvel:
 *
 *     int osszead(int x, int x) { return x + x; }
 *
 * FORDÍTÁSI HIBA: "redefinition of parameter 'x'" – egy hatókörben
 * (scope-ban) egy név csak egyszer deklarálható. */

int main()
{
    /* 1) globális változó módosítása és kiírása */
    printf("szamlalo kezdetben: %d\n", szamlalo);
    szamlalo = 20;
    printf("szamlalo modositva: %d\n", szamlalo);

    fuggveny(3);
    fuggveny(5);
    printf("szamlalo a fuggvenyhivasok utan: %d\n", szamlalo);

    /* 2) A "lokalis" változót itt NEM érjük el:
     *     printf("%d\n", lokalis);
     * FORDÍTÁSI HIBA: 'lokalis' undeclared – az csak a fuggveny-en belül létezik. */

    /* ---- Árnyékolás (shadowing) ----
     * Ha egy lokális változó neve megegyezik a globálissal, a blokkon belül
     * a lokális "eltakarja" a globálisat. */
    int szamlalo = 999;
    printf("lokalis szamlalo (eltakarja a globalisat): %d\n", szamlalo);

    return 0;
}
