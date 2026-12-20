/*
 * 4. óra – Haladó feladat 1.
 * Téma: rekurzió + tömb, karaktercsere.
 *
 * Feladat: Írj függvényt, amely kiírja a paraméterül kapott szó összes
 * permutációját! Pl. "abc" -> abc acb bac bca cba cab
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 12_permutaciok.c -o perm
 */

#include <stdio.h>

/* Ötlet: a k. pozícióra sorban mindegyik "még fel nem használt" karaktert
 * odatesszük (cserével), majd a maradék részt (k+1-től) rekurzívan
 * permutáljuk. Amikor k eléri a szó végét, egy kész permutációnk van.
 * A rekurzív hívás után visszacseréljük, hogy a tömb visszaálljon. */
void permutal(char szo[], int k, int n)
{
    if (k == n) {                       /* termináló eset */
        printf("%s\n", szo);
        return;
    }
    for (int i = k; i < n; i++) {
        char s = szo[k]; szo[k] = szo[i]; szo[i] = s;   /* csere */
        permutal(szo, k + 1, n);                         /* rekurzió */
        s = szo[k]; szo[k] = szo[i]; szo[i] = s;         /* visszacsere */
    }
}

int main()
{
    char szo[20];
    printf("Szo (max 8 betu): ");
    scanf("%19s", szo);

    int n = 0;
    while (szo[n] != '\0') {
        n++;
    }
    permutal(szo, 0, n);
    return 0;
}
