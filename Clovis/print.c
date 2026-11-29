#include "struct.h"
#include <stdio.h>

void print_victim(Victim* victim, int num) {
    if (victim == NULL) {
        return;
    }
    printf("Victime Numéro %d :\n",num);

    if (victim->user_type == 1) {
        printf("Type : Conducteur\n");
    }
    else if (victim->user_type == 2) {
        printf("Type : Passager\n");
    }
    else if (victim->user_type == 3) {
        printf("Type : Piéton\n");
    }
    else {
        printf("Type : Inconnu\n");
    }

    if (victim->gender == 0) {
        printf("Genre : Inconnu\n");
    }
    else if (victim->gender == 1) {
        printf("Genre : Masculin\n");
    }
    else {
        printf("Genre : Féminin\n");
    }

    if (victim->age == 255) {
        printf("Age : Inconnu\n");
    }
    else {
        printf("Age : %u\n",victim->age);
    }

    if (victim->severity == 1) {
        printf("Sévérité : Indemne\n");
    }
    else if (victim->severity == 2) {
        printf("Sévérité : Tué\n");
    }
    else if (victim->severity == 3) {
        printf("Sévérité : Blessé Grave\n");
    }
    else {
        printf("Sévérité : Blessé Léger\n");
    }
    printf("\n");
}

void print_vehicle(Vehicle* vehicle) {
    if (vehicle == NULL) {
        return;
    }
    printf("Vehicule numero %u :\n",vehicle->vehicle_id);

    if (vehicle->purpose == -1 || vehicle->purpose == 0) {
        printf("Nature Du Trajet : Non Renseigné\n");
    }
    else if (vehicle->purpose == 1) {
        printf("Nature Du Trajet : Domicile - Travail\n");
    }
    else if (vehicle->purpose == 2) {
        printf("Nature Du Trajet : Domicile - École\n");
    }
    else if (vehicle->purpose == 3) {
        printf("Nature Du Trajet : Courses\n");
    }
    else if (vehicle->purpose == 4) {
        printf("Nature Du Trajet : Déplacement Professionnel\n");
    }
    else if (vehicle->purpose == 5) {
        printf("Nature Du Trajet : Loisirs\n");
    }
    else {
        printf("Nature Du Trajet : Autres\n");
    }

    int num = 1;
    Victim* current = vehicle->victims;
    while (current != NULL) {
        print_victim(current,num);
        num++;
        current = current->next;
    }
}

void print_accident(AVLNode* accident) {
    if (accident == NULL) {
        printf("Aucun accident ne correspond à votre recherche\n");
        return;
    }

    uint64_t year = accident->key / 100000000;
    uint64_t id = accident->key % 100000000;
    printf("Accident de %llu numéro %08llu :\n",(unsigned long long)year,(unsigned long long)id);

    Vehicle* current = accident->vehicles;
    while(current != NULL) {
        print_vehicle(current);
        current = current->next;
        printf("-------------------------\n");
    }
}