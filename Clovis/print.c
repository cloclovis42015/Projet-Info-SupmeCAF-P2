#include "struct.h"
#include <stdio.h>

/*Cette fonction affiche toutes les informations d'une victime
Elle prend en paramètre l'adresse d'une victime et le numéro de la victime dans l'ordre d'énonciation*/

void print_victim(Victim* victim, int num) {
    if (victim == NULL) { //Robustesse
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
    else { //On gère le cas autre
        printf("Type : Inconnu\n");
    }

    if (victim->gender == 0) { //On gère le cas autre
        printf("Genre : Inconnu\n");
    }
    else if (victim->gender == 1) {
        printf("Genre : Masculin\n");
    }
    else {
        printf("Genre : Féminin\n");
    }

    if (victim->age == 255) { //On gère le cas ou l'âge est erroné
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
}

/*Cette fonction affiche toutes les informations d'un véhicule et des victimes qui le lui sont associées
Cette fonction prend en paramètre l'adresse d'un véhicule*/

void print_vehicle(Vehicle* vehicle) {
    if (vehicle == NULL) { //Robustesse
        return;
    }
    printf("\n");
    printf("Véhicule Numéro %u :\n",vehicle->vehicle_id);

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
    printf("->\n");

    int num = 1;
    Victim* current = vehicle->victims;
    while (current != NULL) { //On parcourt la liste des victimes en les affichant une par une avec un compteur pour plus de lisibilité
        print_victim(current,num);
        printf("\n");
        num++;
        current = current->next;
    }
}

/*Cette fonction affiche toutes les informations liées à un accident y compris véhicules et victimes
Cette fonction prend en paramètre l'adresse d'un accident (noeud d'AVL) et s'arrête si l'accident est inexistant*/

void print_accident(AVLNode* accident) {
    if (accident == NULL) { //Robustesse si l'accident n'existe pas (ce qui ne devrait pas arriver car déjà vérifier dans le main)
        printf("Aucun accident ne correspond à votre recherche\n");
        return;
    }

    printf("\n");
    uint64_t year = accident->key / 100000000; //On extrait l'année de la clé
    uint64_t id = accident->key % 100000000; //On extrait l'accident_id de la clé
    printf("Accident de %llu numéro %08llu :\n",(unsigned long long)year,(unsigned long long)id);

    Vehicle* current = accident->vehicles;
    while(current != NULL) { //On parcourt la liste de véhicules en les affichant un par un + on affiche toutes les victimes du véhicule
        print_vehicle(current);
        current = current->next;
        printf("-------------------------\n"); //Mise en page
    }
}