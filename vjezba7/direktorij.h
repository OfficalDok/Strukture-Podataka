#ifndef DIREKTORIJ_H
#define DIREKTORIJ_H

typedef struct direktorij* dirPosition;

typedef struct direktorij {
    char* name;
    dirPosition child;
    dirPosition next;
} dir;

// Funkcije za direktorije
dirPosition createDir(char* name);
int insertDir(dirPosition current, char* name);
dirPosition findDir(dirPosition current, char* name);
void printDir(dirPosition current);
void freeTree(dirPosition root);

#endif
