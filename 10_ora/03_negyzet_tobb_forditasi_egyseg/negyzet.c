/*
 * 10. óra – a négyzet modul implementációja. Lásd: negyzet.h
 */
#include "negyzet.h"

/* A globális változók DEFINÍCIÓJA (itt foglalódik nekik memória) */
int bemenet = 0;
int eredmeny = 0;

int negyzet(int x)
{
    return x * x;
}

/* Paraméter és visszatérési érték helyett globális változókon keresztül
 * kommunikál. Működik, de átláthatatlanabb: a függvény fejlécéből nem
 * derül ki, mit használ és mit módosít. Ezért általában kerüljük. */
void negyzet_globalis(void)
{
    eredmeny = bemenet * bemenet;
}
