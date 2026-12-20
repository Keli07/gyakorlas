/*
 * 13. óra – Próba ZH: "Paritásos tömb" – 1. lépés: ALAPFELADAT
 *
 * Egészek tömbje, ahol a PÁROS számok a tömb elején, a PÁRATLANOK a
 * tömb végén vannak. Pl. 5 méretnél:
 *   üres:        _ _ _ _ _
 *   2 után:      2 _ _ _ _
 *   7 után:      2 _ _ _ 7
 *   1 után:      2 _ _ 1 7
 *   9 után:      2 _ 9 1 7
 *   4 után:      2 4 9 1 7
 *
 * Követelmények:
 *   - MAX_ARRAY_SIZE preprocesszor szimbólum a tömb méretére
 *   - InsertToParityArray(tömb, elem): even_idx és odd_idx tárolja a
 *     következő szabad indexet páros / páratlan elemnél; ezek a függvény
 *     olyan LOKÁLIS változói legyenek, amelyek a hívások között is
 *     megőrzik az értéküket -> static!
 *     Sikeres beszúrás: 0, sikertelen: 1.
 *   - Az üres helyet -1 jelöli, ezért ebben a változatban csak nemnegatív
 *     számok tárolhatók (negatív elemnél sikertelen a beszúrás).
 *   - PrintParityArray: kiírja az elemeket, a -1-eket kihagyja.
 *   - main: -1-ekkel inicializált tömb, beszúrások, legalább két kiírás
 *     (egyszer üres helyekkel, egyszer teli tömbbel).
 *
 * Fordítás: gcc -W -Wall -Wextra -pedantic 01_alapfeladat.c -o parity
 */

#include <stdio.h>

#define MAX_ARRAY_SIZE 5
#define URES -1          /* az üres hely jelölése */

int InsertToParityArray(int array[], int item)
{
    /* static lokális változók: csak egyszer inicializálódnak, és a
     * függvényhívások között is megtartják az értéküket.
     * even_idx: a következő szabad hely páros számnak (balról jobbra nő)
     * odd_idx:  a következő szabad hely páratlan számnak (jobbról balra csökken) */
    static int even_idx = 0;
    static int odd_idx = MAX_ARRAY_SIZE - 1;

    /* Negatív számot nem tárolhatunk, mert a -1 az üres hely jele. */
    if (item < 0) {
        return 1;
    }

    /* Ha a két index "átfordult", nincs több szabad hely. */
    if (even_idx > odd_idx) {
        return 1;
    }

    if (item % 2 == 0) {
        array[even_idx] = item;
        even_idx++;
    } else {
        array[odd_idx] = item;
        odd_idx--;
    }
    return 0;
}

void PrintParityArray(int array[])
{
    for (int i = 0; i < MAX_ARRAY_SIZE; i++) {
        if (array[i] != URES) {
            printf("%d ", array[i]);
        }
    }
    printf("\n");
}

int main()
{
    int array[MAX_ARRAY_SIZE];
    for (int i = 0; i < MAX_ARRAY_SIZE; i++) {
        array[i] = URES;
    }

    InsertToParityArray(array, 2);
    InsertToParityArray(array, 7);
    InsertToParityArray(array, 1);
    printf("Ures helyekkel: ");
    PrintParityArray(array);            /* 2 1 7 */

    InsertToParityArray(array, 9);
    InsertToParityArray(array, 4);
    printf("Tele:           ");
    PrintParityArray(array);            /* 2 4 9 1 7 */

    /* Már nincs hely: 1-et kell visszaadnia */
    printf("Beszuras teli tombbe: %d\n", InsertToParityArray(array, 6));
    printf("Negativ beszurasa:    %d\n", InsertToParityArray(array, -3));
    return 0;
}
