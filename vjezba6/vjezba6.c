#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "artikl.h"
#include "racun.h"
#include "datoteke.h"
#include "upit.h"
#include "statistika.h"


int main(){

    Racun head;
    head.next = NULL;
    head.artikli = NULL;

    ucitajRacune(&head);

    ispisiRacune(&head);

    pronadjiNajskupljiRacun(&head);
    pronadjiNajjeftinijiRacun(&head);

    izracunajProsjekRacuna(&head);
    izracunajPotrosnjuMjeseca(&head);

    izvrsiUpit(&head);

    obrisiRacune(&head);


    return 0;
}