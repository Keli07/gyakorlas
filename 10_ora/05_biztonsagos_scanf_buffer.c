/*
 * 10. óra – Haladó feladat 1.
 * Téma: #define-nal megadott bufferméret beépítése a scanf formátumába
 *       – a stringizing (#) operátor kétlépcsős használata.
 *
 * Feladat: Egy buffer méretét #define határozza meg. Olvass be scanf-fel
 * biztonságosan (a buffert nem túlírva) egy karakterláncot!
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 05_biztonsagos_scanf_buffer.c -o safe
 */

#include <stdio.h>

#define BUFMERET 10

/* A scanf-nek "%9s" kell (méret - 1, a '\0' miatt). Ezt a számot nem
 * akarjuk kézzel beírni, mert ha BUFMERET változik, elfelejtjük átírni.
 *
 * Trükk: a # operátor a paraméter SZÖVEGÉT adja, makrókifejtés NÉLKÜL.
 *   STR(BUFMERET)  -> "BUFMERET"   (nem jó!)
 * Ezért kell egy közbülső makró: XSTR először kifejti a paramétert
 * (BUFMERET -> 9), és csak utána adja tovább STR-nek:
 *   XSTR(MAXHOSSZ) -> STR(9) -> "9" */
#define MAXHOSSZ 9                 /* = BUFMERET - 1 */
#define STR(x)  #x
#define XSTR(x) STR(x)

int main()
{
    char buf[BUFMERET];

    /* A szomszédos string literálokat a fordító összefűzi:
     *   "%" "9" "s"  ->  "%9s" */
    printf("Irj be egy szot (max %d karakter): ", MAXHOSSZ);
    scanf("%" XSTR(MAXHOSSZ) "s", buf);

    printf("Beolvasva: \"%s\"\n", buf);
    printf("A hasznalt formatum: \"%s\"\n", "%" XSTR(MAXHOSSZ) "s");
    return 0;
}
