#include <stdio.h>
#include <string.h>
#include "upit.h"
#include "racun.h"
#include "artikl.h"

void izvrsiUpit(positionRacun head) {
    char naziv[50];
    char od[11];
    char doDatuma[11];

    int ukupnaKolicina = 0;
    float ukupnaCijena = 0;

    printf("Unesite naziv artikla: ");
    scanf(" %49[^\n]", naziv);

    printf("Unesite pocetni datum (YYYY-MM-DD): ");
    scanf("%10s", od);

    printf("Unesite zavrsni datum (YYYY-MM-DD): ");
    scanf("%10s", doDatuma);

    positionRacun r = head->next;

    while (r != NULL) {
        if (strcmp(r->datum, od) >= 0 &&
            strcmp(r->datum, doDatuma) <= 0) {

            position a = r->artikli;

            while (a != NULL) {
                if (strcmp(a->naziv, naziv) == 0) {
                    ukupnaKolicina += a->kolicina;
                    ukupnaCijena += a->kolicina * a->cijena;
                }

                a = a->next;
            }
        }

        r = r->next;
    }

    printf("\nRezultati upita za artikl: %s\n", naziv);
    printf("--------------------------------\n");
    printf("Ukupna kolicina: %d\n", ukupnaKolicina);
    printf("Ukupno potroseno: %.2f\n", ukupnaCijena);
}
