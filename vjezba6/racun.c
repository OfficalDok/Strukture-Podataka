#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "racun.h"

positionRacun noviRacun(char *datum) {
    positionRacun novi = malloc(sizeof(Racun));

    if (novi == NULL)
        return NULL;

    strcpy(novi->datum, datum);
    novi->artikli = NULL;
    novi->next = NULL;

    return novi;
}

void umetniRacun(positionRacun head, positionRacun novi) {
    positionRacun trenutni = head;

    while (trenutni->next != NULL &&
           strcmp(trenutni->next->datum, novi->datum) < 0) {
        trenutni = trenutni->next;
    }

    novi->next = trenutni->next;
    trenutni->next = novi;
}

void ispisiRacune(positionRacun head) {
    positionRacun trenutni = head->next;

    while (trenutni != NULL) {
        printf("\nDatum racuna: %s\n", trenutni->datum);
        printf("-----------------------------\n");

        position a = trenutni->artikli;

        while (a != NULL) {
            printf("%-25s %5d %8.2f\n",
                   a->naziv, a->kolicina, a->cijena);

            a = a->next;
        }

        trenutni = trenutni->next;
    }
}

void obrisiRacune(positionRacun head) {
    positionRacun temp;

    while (head->next != NULL) {
        temp = head->next;
        head->next = temp->next;

        obrisiArtikle(temp->artikli);
        free(temp);
    }

    head->artikli = NULL;
    head->datum[0] = '\0';
}
