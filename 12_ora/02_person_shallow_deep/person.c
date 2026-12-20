/*
 * 12. óra – Person függvények. Lásd: person.h
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "person.h"

int person_init(Person *p, const char *nev, int eletkor)
{
    /* strncpy: legfeljebb n karaktert másol; a biztonság kedvéért
     * az utolsó helyre mindig '\0'-t írunk. */
    strncpy(p->nev, nev, sizeof(p->nev) - 1);
    p->nev[sizeof(p->nev) - 1] = '\0';

    p->eletkor = malloc(sizeof(int));
    if (p->eletkor == NULL) {
        return 1;
    }
    *p->eletkor = eletkor;
    return 0;
}

int person_deep_copy(Person *cel, const Person *forras)
{
    /* A név tömb, ezt sima másolással is jól átvinnénk. */
    strcpy(cel->nev, forras->nev);

    /* Az életkornak ÚJ memóriát foglalunk, és az ÉRTÉKET másoljuk. */
    cel->eletkor = malloc(sizeof(int));
    if (cel->eletkor == NULL) {
        return 1;
    }
    *cel->eletkor = *forras->eletkor;
    return 0;
}

void person_print(const char *cimke, const Person *p)
{
    printf("%s: %s, %d eves (eletkor cime: %p)\n",
           cimke, p->nev, *p->eletkor, (void *)p->eletkor);
}

void person_free(Person *p)
{
    free(p->eletkor);
    p->eletkor = NULL;
}
