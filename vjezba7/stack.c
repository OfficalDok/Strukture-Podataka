#include <stdio.h>
#include <stdlib.h>

#include "stack.h"


int push(StackPos* top, dirPosition dirLevel) {
    StackPos newNode = NULL;

    newNode = malloc(sizeof(stack));

    if (newNode == NULL)
        return -1;

    newNode->dirLevel = dirLevel;
    newNode->next = *top;

    *top = newNode;

    return 0;
}


void pop(StackPos* top) {
    StackPos temp = NULL;

    if (*top == NULL)
        return;

    temp = *top;
    *top = (*top)->next;

    free(temp);
}


void freeStack(StackPos top) {
    StackPos temp = NULL;

    while (top != NULL) {
        temp = top;
        top = top->next;

        free(temp);
    }
}
