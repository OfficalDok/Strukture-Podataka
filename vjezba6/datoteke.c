#include <stdio.h>
#include "datoteke.h"
#include "artikl.h"
#include "racun.h"

void ucitajRacune(positionRacun head) {
    FILE *f = fopen("racuni.txt", "r");

    if (f == NULL) {
        printf("Greska pri otvaranju racuni.txt\n");
        return;
    }

    char imeDatoteke[100];
    char datum[11];
    char naziv[50];
    int kolicina;
    float cijena;

    while (fscanf(f, "%99s", imeDatoteke) == 1) {
        FILE *fr = fopen(imeDatoteke, "r");

        if (fr == NULL) {
            printf("Greska pri otvaranju datoteke %s\n",
                   imeDatoteke);
            continue;
        }

        if (fscanf(fr, "%10s", datum) != 1) {
            fclose(fr);
            continue;
        }

        positionRacun novi = noviRacun(datum);

        if (novi == NULL) {
            fclose(fr);
            continue;
        }

        while (fscanf(fr, " %49[^,], %d, %f",
                      naziv, &kolicina, &cijena) == 3) {

            position noviArt = noviArtikl(naziv, kolicina, cijena);

            if (noviArt != NULL)
                umetniArtikl(&novi->artikli, noviArt);
        }

        umetniRacun(head, novi);

        fclose(fr);
    }

    fclose(f);
}
