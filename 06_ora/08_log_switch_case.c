/*
 * 6. óra – Kötelező feladat 10.
 * Téma: switch-case vezérlés, break és default szerepe.
 *
 * Feladat: Írj LOG-INFO-WARNING-ERROR kiíró függvényt. Az első paraméter
 * az üzenet típusa (0-INFO, 1-WARNING, 2-ERROR, minden más LOG), a második
 * az üzenet. Pl.: "ERROR - could not connect to server."
 * Nézd meg, mi történik break nélkül, és default ág nélkül!
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 08_log_switch_case.c -o log
 */

#include <stdio.h>

void naplo(unsigned int tipus, const char *uzenet)
{
    /* A switch a kifejezés értéke alapján a megfelelő case címkére ugrik.
     * A break kilép a switch-ből. HA NINCS break, a végrehajtás
     * "átesik" (fall-through) a következő case-re is!
     * A default ág fut, ha egyik case sem illeszkedik. */
    switch (tipus) {
        case 0:
            printf("INFO - ");
            break;
        case 1:
            printf("WARNING - ");
            break;
        case 2:
            printf("ERROR - ");
            break;
        default:
            printf("LOG - ");
            break;
    }
    printf("%s\n", uzenet);
}

/* Ugyanez break-ek NÉLKÜL – szándékosan hibás, hogy lásd a hatást.
 * Pl. 1-es típusnál: "WARNING - ERROR - LOG - " íródik ki.
 * (A -Wextra/-Wimplicit-fallthrough erre figyelmeztethet.) */
void naplo_break_nelkul(unsigned int tipus, const char *uzenet)
{
    switch (tipus) {
        case 0:
            printf("INFO - ");
            /* fall through */
        case 1:
            printf("WARNING - ");
            /* fall through */
        case 2:
            printf("ERROR - ");
            /* fall through */
        default:
            printf("LOG - ");
    }
    printf("%s\n", uzenet);
}

/* default ág nélkül: ismeretlen típusnál semmi nem íródik elé. */
void naplo_default_nelkul(unsigned int tipus, const char *uzenet)
{
    switch (tipus) {
        case 0: printf("INFO - "); break;
        case 1: printf("WARNING - "); break;
        case 2: printf("ERROR - "); break;
    }
    printf("%s\n", uzenet);
}

int main()
{
    naplo(0, "user signed in.");
    naplo(1, "disk almost full.");
    naplo(2, "could not connect to server.");
    naplo(7, "something happened.");

    printf("\n--- break nelkul ---\n");
    naplo_break_nelkul(1, "disk almost full.");

    printf("\n--- default nelkul ---\n");
    naplo_default_nelkul(7, "something happened.");
    return 0;
}
