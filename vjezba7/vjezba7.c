#include <stdio.h>
#include <stdlib.h>

#include "direktorij.h"
#include "stack.h"


void changeDir(dirPosition* current, StackPos* top, char* name) {
    dirPosition found = findDir(*current, name);

    if (found == NULL) {
        printf("Direktorij ne postoji!\n");
        return;
    }

    if (push(top, found) != 0) {
        printf("Greska pri alokaciji memorije!\n");
        return;
    }

    *current = found;
}


void previousDir(dirPosition* current, StackPos* top) {
    if (*top == NULL || (*top)->next == NULL) {
        printf("Vec ste u korijenskom direktoriju!\n");
        return;
    }

    pop(top);

    *current = (*top)->dirLevel;
}



int main() {
    dirPosition root = createDir("Root");
    dirPosition current = NULL;

    StackPos top = NULL;

    int choice;
    char name[100];

    if (root == NULL)
        return EXIT_FAILURE;

    if (push(&top, root) != 0) {
        freeTree(root);
        return EXIT_FAILURE;
    }

    current = root;

    do {
        printf("\nTrenutni direktorij: %s\n", current->name);

        printf("\n1 - md\n");
        printf("2 - cd dir\n");
        printf("3 - cd ..\n");
        printf("4 - dir\n");
        printf("5 - exit\n");

        printf("\nOdabir: ");

        if (scanf("%d", &choice) != 1) {
            printf("Neispravan unos!\n");

            while (getchar() != '\n');

            choice = 0;
            continue;
        }

        switch (choice) {

            case 1:
                printf("Naziv direktorija: ");
                scanf("%99s", name);

                if (insertDir(current, name) == -1)
                    printf("Greska pri kreiranju direktorija!\n");

                break;

            case 2:
                printf("Naziv direktorija: ");
                scanf("%99s", name);

                changeDir(&current, &top, name);

                break;

            case 3:
                previousDir(&current, &top);
                break;

            case 4:
                printDir(current);
                break;

            case 5:
                printf("Izlaz iz programa.\n");
                break;

            default:
                printf("Neispravan odabir!\n");
        }

    } while (choice != 5);

    freeStack(top);
    freeTree(root);

    return 0;
}
