#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "direktorij.h"


dirPosition createDir(char* name) {
    dirPosition newDir = NULL;

    newDir = malloc(sizeof(dir));

    if (newDir == NULL)
        return NULL;

    newDir->name = malloc(strlen(name) + 1);

    if (newDir->name == NULL) {
        free(newDir);
        return NULL;
    }

    strcpy(newDir->name, name);

    newDir->child = NULL;
    newDir->next = NULL;

    return newDir;
}


int insertDir(dirPosition current, char* name) {
    dirPosition newDir = NULL;
    dirPosition temp = NULL;

    if (current == NULL)
        return -1;

    temp = current->child;

    while (temp != NULL) {
        if (strcmp(temp->name, name) == 0) {
            printf("Direktorij vec postoji!\n");
            return 0;
        }

        temp = temp->next;
    }

    newDir = createDir(name);

    if (newDir == NULL)
        return -1;

    if (current->child == NULL)
        current->child = newDir;

    else {
        temp = current->child;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newDir;
    }

    return 1;
}


dirPosition findDir(dirPosition current, char* name) {
    dirPosition temp = NULL;

    if (current == NULL)
        return NULL;

    temp = current->child;

    while (temp != NULL) {
        if (strcmp(temp->name, name) == 0)
            return temp;

        temp = temp->next;
    }

    return NULL;
}


void printDir(dirPosition current) {
    dirPosition temp = NULL;

    if (current == NULL)
        return;

    temp = current->child;

    if (temp == NULL) {
        printf("Direktorij je prazan.\n");
        return;
    }

    while (temp != NULL) {
        printf("%s\n", temp->name);
        temp = temp->next;
    }
}


void freeTree(dirPosition root) {
    dirPosition temp = NULL;

    while (root != NULL) {
        temp = root;
        root = root->next;

        freeTree(temp->child);

        free(temp->name);
        free(temp);
    }
}
