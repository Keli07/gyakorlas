/*
 * 9. óra – Kötelező feladat 7.
 * Téma: ismeretlen számú adat tárolása – növekvő dinamikus tömb (realloc),
 *       beolvasás EOF-ig, memóriaszemét elkerülése.
 *
 * Feladat: Olvass szavakat, amíg EOF nem jön (Windows: Ctrl+Z, Unix: Ctrl+D),
 * majd írd ki őket fordított sorrendben. Ezután újból várj szavakat.
 * Ügyelj arra, hogy ne keletkezzen memóriaszemét!
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 04_szavak_eof_ig_realloc.c -o eof
 * Kilépés: üres kör (azonnal EOF), vagy a "QUIT" szó.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_HOSSZ 100

/* Egy "kör": beolvas EOF-ig, kiírja fordítva, felszabadít.
 * Visszatérési érték: hány szót olvasott (0 vagy -1 esetén kilépünk). */
int egy_kor(void)
{
    char **szavak = NULL;  /* kezdetben nincs tömb */
    int db = 0;            /* hány szó van benne */
    int kapacitas = 0;     /* hány szónak van hely */
    char buf[MAX_HOSSZ];
    int kilep = 0;

    while (scanf("%99s", buf) == 1) {
        if (strcmp(buf, "QUIT") == 0) {
            kilep = 1;
            break;
        }
        /* Ha betelt a tömb, kétszer akkorát kérünk.
         * realloc(regi, uj_meret): átméretezi a területet (ha kell, új helyre
         * másolja a tartalmat és a régit felszabadítja). NULL esetén a régi
         * terület megmarad – ezért segédváltozóba vesszük az eredményt! */
        if (db == kapacitas) {
            int uj_kap = (kapacitas == 0) ? 4 : kapacitas * 2;
            char **uj = realloc(szavak, uj_kap * sizeof(char *));
            if (uj == NULL) {
                break;   /* nem tudunk tovább nőni: amit eddig olvastunk, kiírjuk */
            }
            szavak = uj;
            kapacitas = uj_kap;
        }
        szavak[db] = malloc(strlen(buf) + 1);
        if (szavak[db] == NULL) {
            break;
        }
        strcpy(szavak[db], buf);
        db++;
    }

    for (int i = db - 1; i >= 0; i--) {
        printf("%s\n", szavak[i]);
        free(szavak[i]);     /* kiírás után rögtön fel is szabadítjuk */
    }
    free(szavak);            /* free(NULL) is biztonságos */

    /* Az EOF "állapotot" törölni kell, különben a következő scanf
     * azonnal EOF-ot adna. */
    clearerr(stdin);

    return kilep ? -1 : db;
}

int main()
{
    printf("Irj szavakat, a kor vege EOF (Ctrl+D / Windowson Ctrl+Z).\n");
    printf("Kilepes: ures kor vagy QUIT.\n");
    while (egy_kor() > 0) {
        printf("--- Uj kor, irj szavakat: ---\n");
    }
    return 0;
}
