/*
 * 9. óra – Kötelező feladatok 2-3.
 * Téma: string megfordítása helyben, illetve új, dinamikusan foglalt
 *       stringbe; malloc-kal foglalt memória visszaadása függvényből.
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 02_reverse_helyben_es_ujban.c -o reverse
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ---- 2) Helyben megfordítás ----
 * Ugyanazon a memóriaterületen dolgozunk: a két végéről cserélgetünk
 * befelé haladva. "alma" -> "amla" */
void reverse(char *s)
{
    int bal = 0;
    int jobb = strlen(s) - 1;
    while (bal < jobb) {
        char t = s[bal];
        s[bal] = s[jobb];
        s[jobb] = t;
        bal++;
        jobb--;
    }
}

/* ---- 3) Új string létrehozása ----
 * A függvény dinamikusan foglal memóriát és azt adja vissza.
 * (Lokális tömböt NEM adhatnánk vissza, mert az megszűnik a függvény
 * végén; a heap-en foglalt memória viszont megmarad, amíg free-t nem hívunk.)
 * FONTOS: a felszabadítás a HÍVÓ felelőssége! */
char *reverse_uj(const char *s)
{
    size_t n = strlen(s);
    char *uj = malloc(n + 1);
    if (uj == NULL) {
        return NULL;
    }
    for (size_t i = 0; i < n; i++) {
        uj[i] = s[n - 1 - i];
    }
    uj[n] = '\0';
    return uj;
}

int main()
{
    char szo[] = "alma";   /* tömb – módosítható (literálra mutató pointer nem lenne!) */
    reverse(szo);
    printf("helyben: %s\n", szo);   /* amla */

    char *uj = reverse_uj("programozas");
    if (uj != NULL) {
        printf("uj string: %s\n", uj);
        free(uj);   /* a hívó szabadítja fel */
    }
    return 0;
}
