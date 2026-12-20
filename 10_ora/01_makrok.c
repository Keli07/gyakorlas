/*
 * 10. óra – Makrók, kötelező feladatok 1-2. és opcionális feladat 1.
 * Téma: függvényszerű makrók, zárójelezés fontossága,
 *       stringizing (#) operátor, FOR makró.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 01_makrok.c -o makro
 * Érdemes megnézni, mivé alakítja az előfeldolgozó a kódot:
 *   gcc -E -P 01_makrok.c -o 01_makrok.i
 */

#include <stdio.h>

/* ---- 1) Melyik a nagyobb? ----
 * A makró NEM függvény: az előfeldolgozó szövegszerűen behelyettesíti
 * a fordítás előtt. Ezért MINDEN paramétert és az egészet is zárójelezni
 * kell, különben a műveleti sorrend elronthatja:
 *   #define ROSSZ_NEGYZET(x) x * x
 *   ROSSZ_NEGYZET(1 + 2)  ->  1 + 2 * 1 + 2  =  5   (és nem 9!) */
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define ROSSZ_NEGYZET(x) x * x
#define NEGYZET(x) ((x) * (x))

/* ---- 2) Paraméter kiírása, akkor is, ha nem string ----
 * A # operátor (stringizing) a makró paraméterét SZÖVEGGÉ alakítja:
 *   PRINT(a + b)  ->  printf("%s = %d\n", "a + b", (a + b))
 * Így a kifejezés szövegét és értékét is ki tudjuk írni. */
#define PRINT(x) printf("%s = %d\n", #x, (x))

/* Csak a paraméter szövegének kiírása: */
#define SZOVEGKENT(x) printf("%s\n", #x)

/* ---- Opcionális: FOR makró [n, m) intervallumra ----
 * FOR(i, 0, 10)  ->  for (int i = 0; i < 10; ++i) */
#define FOR(i, n, m) for (int i = (n); i < (m); ++i)

int main()
{
    int a = 7, b = 12;

    printf("MAX(%d, %d) = %d\n", a, b, MAX(a, b));

    printf("ROSSZ_NEGYZET(1 + 2) = %d\n", ROSSZ_NEGYZET(1 + 2));   /* 5 */
    printf("NEGYZET(1 + 2)       = %d\n", NEGYZET(1 + 2));         /* 9 */

    /* Mellékhatás veszélye: MAX(a++, b) a nagyobbik paramétert KÉTSZER
     * értékeli ki (egyszer a feltételben, egyszer az eredményben),
     * így a++ akár kétszer is lefuthat. Makróba ne írjunk ++-t! */

    PRINT(a);
    PRINT(a + b);
    PRINT(a * b - 3);
    SZOVEGKENT(ez nem is string megis kiirodik);   /* vessző nem lehet benne: az paraméter-elválasztó lenne */

    FOR(i, 0, 5) {
        printf("%d ", i);
    }
    printf("\n");
    /* Kiváltható-e így minden for ciklus? NEM: csak az "i-től m-ig, 1-gyel
     * felfelé" alakúak. Lefelé számlálás, más lépésköz, összetett feltétel
     * ezzel nem írható le. */

    return 0;
}
