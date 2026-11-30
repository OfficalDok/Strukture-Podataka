#include <stdio.h>
#include <string.h>
#include "statistika.h"
#include "racun.h"
#include "artikl.h"


static float ukupnaVrijednostRacuna(positionRacun racun) {
    float ukupno = 0;
    position a = racun->artikli;

    while (a != NULL) {
        ukupno += a->kolicina * a->cijena;
        a = a->next;
    }

    return ukupno;
}


void izracunajProsjekRacuna(positionRacun head) {
    positionRacun trenutni = head->next;

    float ukupno = 0;
    int brojRacuna = 0;

    while (trenutni != NULL) {
        ukupno += ukupnaVrijednostRacuna(trenutni);

        brojRacuna++;
        trenutni = trenutni->next;
    }

    if (brojRacuna == 0) {
        printf("Lista racuna je prazna.\n");
        return;
    }

    printf("\nProsjecna vrijednost racuna: %.2f\n",
           ukupno / brojRacuna);
}



void izracunajPotrosnjuMjeseca(positionRacun head) {
    char mjesec[8];
    float ukupnaPotrosnja = 0;

    printf("Unesite mjesec (YYYY-MM): ");
    scanf("%7s", mjesec);

    positionRacun trenutni = head->next;

    while (trenutni != NULL) {
        if (strncmp(trenutni->datum, mjesec, 7) == 0) {
            ukupnaPotrosnja += ukupnaVrijednostRacuna(trenutni);
        }

        trenutni = trenutni->next;
    }

    printf("\nUkupna potrosnja za %s: %.2f\n",
           mjesec, ukupnaPotrosnja);
}


void pronadjiNajskupljiRacun(positionRacun head) {
    positionRacun trenutni = head->next;
    positionRacun najskuplji = NULL;

    float najvecaCijena = 0;

    while (trenutni != NULL) {
        float ukupnaCijena = 0;
        position a = trenutni->artikli;

        while (a != NULL) {
            ukupnaCijena += a->kolicina * a->cijena;
            a = a->next;
        }

        if (najskuplji == NULL ||
            ukupnaCijena > najvecaCijena) {

            najvecaCijena = ukupnaCijena;
            najskuplji = trenutni;
        }

        trenutni = trenutni->next;
    }

    if (najskuplji == NULL) {
        printf("Lista racuna je prazna.\n");
        return;
    }

    printf("\nNajskuplji racun:\n");
    printf("Datum: %s\n", najskuplji->datum);
    printf("Ukupna cijena: %.2f\n", najvecaCijena);
}


void pronadjiNajjeftinijiRacun(positionRacun head) {
    positionRacun trenutni = head->next;
    positionRacun najjeftiniji = NULL;

    float najmanjaCijena = 0;

    while (trenutni != NULL) {
        float ukupnaCijena = 0;
        position a = trenutni->artikli;

        while (a != NULL) {
            ukupnaCijena += a->kolicina * a->cijena;
            a = a->next;
        }

        if (najjeftiniji == NULL ||
            ukupnaCijena < najmanjaCijena) {

            najmanjaCijena = ukupnaCijena;
            najjeftiniji = trenutni;
        }

        trenutni = trenutni->next;
    }

    if (najjeftiniji == NULL) {
        printf("Lista racuna je prazna.\n");
        return;
    }

    printf("\nNajjeftiniji racun:\n");
    printf("Datum: %s\n", najjeftiniji->datum);
    printf("Ukupna cijena: %.2f\n", najmanjaCijena);
}