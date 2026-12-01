#include "struct.h"
#include <stdio.h>
#include <stdlib.h>

/*Cette fonction crée et alloue dynamiquement les victimes
Elle prend en paramètre les 4 éléments qui définissent une victime puis retourne l'adresse de la nouvelle victime
S'il y a un problème d'allocation, le programme est stoppé*/

Victim* create_victim(uint8_t user_type, uint8_t gender, uint8_t age, uint8_t severity) {
    Victim* V = malloc(sizeof(Victim)); //Allocation dynamique
    if (V == NULL) { //Robustesse
        printf("Erreur d'allocation mémoire (création victime)\n");
        exit(1);
    }
    V->user_type = user_type; //On associe chaque valeur à son emplacement ; NULL le cas échéant
    V->gender = gender;
    V->age = age;
    V->severity = severity;
    V->next = NULL;
    return V; //Retourne l'adresse de la victime
}