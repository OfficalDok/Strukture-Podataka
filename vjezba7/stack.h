#ifndef STACK_H
#define STACK_H

#include "direktorij.h"

typedef struct Stack* StackPos;

typedef struct Stack {
    dirPosition dirLevel;
    StackPos next;
} stack;

// Funkcije za stog
int push(StackPos* top, dirPosition dirLevel);
void pop(StackPos* top);
void freeStack(StackPos top);

#endif
