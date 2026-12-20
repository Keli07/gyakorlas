/*
 * 11. óra – AdvStudent függvények. Lásd: adv_student.h
 */
#include <stdio.h>
#include "adv_student.h"

void adv_print(const AdvStudent *s)
{
    printf("#%d atlag: %.2f kor: %d ", s->id, s->atlag, s->kor);

    /* A tipus alapján döntjük el, a union melyik tagját olvassuk.
     * A switch-case az enum-mal kifejezetten jól olvasható. */
    switch (s->tipus) {
        case BSC:
            printf("[BSc] kurzusok: %d\n", s->extra.kurzusok);
            break;
        case MSC:
            printf("[MSc] KKI: %.2f\n", s->extra.kki);
            break;
        case PHD:
            printf("[PhD] impakt: %.2f, Erdos-szam: %d\n",
                   s->extra.phd.impakt, s->extra.phd.erdos_szam);
            break;
    }
}
