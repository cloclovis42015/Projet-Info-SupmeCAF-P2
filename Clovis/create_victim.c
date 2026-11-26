#include "struct.h"
#include <stdio.h>
#include <stdlib.h>

Victim* create_victim(uint8_t user_type, uint8_t gender, uint8_t age, uint8_t severity) {
    Victim* V = malloc(sizeof(Victim));
    if (V == NULL) {
        printf("Erreur d'allocation mémoire (création victime)\n");
        exit(1);
    }
    V->user_type = user_type;
    V->gender = gender;
    V->age = age;
    V->severity = severity;
    V->next = NULL;
    return V;
}