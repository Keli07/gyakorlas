/*
 * 8.5 óra – Kötelező feladat 1.
 * Téma: sor beolvasása fgets-szel, karakterek és szavak megszámolása.
 *
 * Feladat: Olvass be egy stringet a standard inputról (fgets), és számold
 * meg benne a karaktereket és a szavakat!
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 01_fgets_karakter_szo_szamlalas.c -o szamlal
 */

#include <stdio.h>
#include <string.h>

#define MAX 256

int main()
{
    char s[MAX];
    printf("Szoveg: ");

    /* fgets(hova, max_meret, honnan):
     *  - legfeljebb max_meret-1 karaktert olvas, és lezárja '\0'-val
     *  - a sorvége karaktert ('\n') is beleteszi, ha belefér
     *  - hiba vagy bemenet vége esetén NULL-t ad vissza */
    if (fgets(s, MAX, stdin) == NULL) {
        printf("Nem sikerult beolvasni.\n");
        return 1;
    }

    /* A '\n' levágása: strcspn megadja az első '\n' indexét
     * (vagy a string hosszát, ha nincs benne), oda '\0'-t írunk. */
    s[strcspn(s, "\n")] = '\0';

    int karakterek = strlen(s);

    /* Szavak számolása: egy új szó ott kezdődik, ahol nem szóköz
     * jön szóköz (vagy a string eleje) után. */
    int szavak = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        int most_nem_szokoz = (s[i] != ' ' && s[i] != '\t');
        int elotte_szokoz = (i == 0 || s[i - 1] == ' ' || s[i - 1] == '\t');
        if (most_nem_szokoz && elotte_szokoz) {
            szavak++;
        }
    }

    printf("Karakterek: %d, szavak: %d\n", karakterek, szavak);
    return 0;
}
