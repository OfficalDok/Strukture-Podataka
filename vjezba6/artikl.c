#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "artikl.h"

position noviArtikl(char *naziv, int kolicina, float cijena) {

    position novi = (position)malloc(sizeof(struct _Artikl));

    if (novi == NULL)
        return NULL;

    strcpy(novi->naziv, naziv);
    novi->kolicina = kolicina;
    novi->cijena = cijena;
    novi->next = NULL;

    return novi;
}

void umetniArtikl(position *head, position novi) {

    if (*head == NULL || strcmp(novi->naziv, (*head)->naziv) < 0) {
        novi->next = *head;
        *head = novi;
        return;
    }

    position current = *head;

    while (current->next != NULL &&
           strcmp(current->next->naziv, novi->naziv) < 0) {
        current = current->next;
    }

    novi->next = current->next;
    current->next = novi;
}

void obrisiArtikle(position head) {

    position temp;

    while (head != NULL) {

        temp = head;
        head = head->next;

        free(temp);
    }
}