#include "struct.h"
#include <stdio.h>
#include <stdlib.h>

/*Cette fonction crée et alloue dynamiquement les véhicules
Elle prend en paramètre le véhicule id ainsi que le type de trajet et retourne l'adresse du nouveau véhicule
S'il y a un problème d'allocation, le programme est stoppé*/

Vehicle* create_vehicle(uint32_t vehicle_id, int8_t purpose) {
    Vehicle* V = malloc(sizeof(Vehicle)); //Allocation dynamique
    if (V == NULL) { //Robustesse
        printf("Erreur d'allocation mémoire (création vehicle)\n");
        exit(1);
    }
    V->vehicle_id = vehicle_id; //On associe chaque valeur à son emplacement ; NULL le cas échéant
    V->purpose = purpose;
    V->next = NULL;
    V->victims = NULL;
    return V; //Retourne l'adresse du véhicule
}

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

/*Cette fonction recherche un vehicule dans une liste de véhicules à l'aide de l'id du véhicule
Elle retourne NULL s'il n'existe pas et l'adresse du véhicule s'il existe*/

Vehicle* find_vehicle(Vehicle* vehicle, uint32_t vehicle_id) {
    if (vehicle == NULL) { //On vérifie si aucun véhicule n'est présent dans la liste
        return NULL;
    }
    while (vehicle != NULL) { //Tant qu'on est pas au bout de la liste
        if (vehicle->vehicle_id == vehicle_id) { //On vérifie si le véhicule correspond avec l'id passé en paramètre
            return vehicle; //On retourne l'adresse du véhicule
        }
        else { //Sinon on passe au suivant
            vehicle = vehicle->next;
        }
    }
    return NULL; //Si on arrive au bout de la liste et que on l'a pas trouvé, on retourne NULL
}

/*Ajoute une victime à un accident
Si le véhicule n'existe pas, il est créer
Elle prend l'adresse d'un noeud de l'AVL ainsi que toutes les informations concernant la construction d'une victime et d'un véhicule et ne retourne rien*/

void add_vehicle_victim(AVLNode* accident,uint32_t vehicle_id,int8_t purpose,uint8_t user_type,uint8_t gender,uint8_t age,uint8_t severity) { //fonction qui ajoute une victime et le véhicule qui lui est associé s'il n'existe pas
    if (accident == NULL) { //Robustesse
        return;
    }
    Vehicle* new = find_vehicle(accident->vehicles,vehicle_id); //utilisation de find_vehicle pour s'il existe trouver le véhicule dans la liste de véhicules
    if (new == NULL) { //le véhicule n'existe pas
        new = create_vehicle(vehicle_id,purpose); //on crée le véhicule
        new->next = accident->vehicles; //on l'ajoute en tête de liste
        accident->vehicles = new;
        Victim* victim = create_victim(user_type,gender,age,severity); //création de la victime
        victim->next = new->victims; //on l'ajoute aussi en tête de liste
        new->victims = victim;
        return;
    }
    else { //le véhicule existe déjà
        Victim* victim = create_victim(user_type,gender,age,severity); //on crée la victime
        victim->next = new->victims; //on l'ajoute en tête de liste
        new->victims = victim;
        return;
    }
}

/*Cette fonction libère une liste de véhicules
Elle prend en paramètre l'adresse d'un véhicule et ne retourne rien*/

void free_vehicles(Vehicle* list) {
    Vehicle* current = list;
    while(current != NULL) { //On parcourt la liste de véhicules et tant qu'elle n'est pas nulle, on libère un par un les véhicules
        free_victims(current->victims); //On libère les victimes de chaque véhicule
        list = list->next;
        free(current);
        current = list;
    }
}

/*Cette fonction libère une liste de victimes
Elle prend en paramètre l'adresse d'une victime et ne retourne rien*/

void free_victims(Victim* list) {
    Victim* current = list;
    while(current != NULL) { //On parcourt la liste de victimes et tant qu'elle n'est pas nulle, on libère un par un les victimes
        list = list->next;
        free(current);
        current = list;
    }
}
