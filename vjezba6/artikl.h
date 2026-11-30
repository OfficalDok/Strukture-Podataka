#ifndef ARTIKL_H
#define ARTIKL_H

typedef struct _Artikl {
    char naziv[50];
    int kolicina;
    float cijena;
    struct _Artikl *next;
} Artikl;

typedef struct _Artikl* position;

position noviArtikl(char *naziv, int kolicina, float cijena);
void umetniArtikl(position *head, position novi);
void obrisiArtikle(position head);

#endif