#ifndef RACUN_H
#define RACUN_H

#include "artikl.h"

typedef struct _Racun* positionRacun;

typedef struct _Racun {
    char datum[11];
    position artikli;
    positionRacun next;
} Racun;

positionRacun noviRacun(char *datum);
void umetniRacun(positionRacun head, positionRacun novi);
void ispisiRacune(positionRacun head);
void obrisiRacune(positionRacun head);

#endif
