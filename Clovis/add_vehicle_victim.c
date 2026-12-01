#include <stddef.h>
#include "struct.h"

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