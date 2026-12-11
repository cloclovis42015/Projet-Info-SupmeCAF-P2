#include <stdio.h>
#include <stdlib.h>
#include "avl.h"
#include "lists.h"

/*Cette fonction construit l'AVL en extrayant les données du fichier
Elle prend en paramètre le nom du fichier avec son extension et renvoie l'adresse de la racine de l'AVL tout juste créé
S'il y a un problème de lecture fichier, le programme est stoppé*/

AVLNode* read_file_AVL(const char* name) {
    FILE* f = fopen(name,"r"); //On ouvre le fichier en lecture
    if (f == NULL) { //Robustesse
        printf("Erreur lecture fichier\n");
        exit(1);
    }

    AVLNode* root = NULL; //Déclaration de toutes les variables utiles dans la fonction
    unsigned int year;
    unsigned int collision_id;
    unsigned int vehicle_id;
    unsigned int location;
    unsigned int user_type;
    unsigned int severity;
    unsigned int gender;
    unsigned int birth_year;
    int purpose;
    int n;

    fscanf(f, "%*[^\n]\n"); //On saute la première ligne du fichier qui ne nous est pas utile

    while ((n = fscanf(f,"%u;%u;%u;%u;%u;%u;%u;%u;%d",&year,&collision_id,&vehicle_id,&location,&user_type,&severity,&gender,&birth_year,&purpose)) == 9) { //On lit la ligne entière en stockant les valeurs dans les variables déclarées au dessus ; On vérifie par la même occasion que fscanf a bien lu 9 valeurs
        uint64_t key = (uint64_t)year * (uint64_t)100000000 + (uint64_t)collision_id; //On convertit les valeurs puis on calcule la clé
        root = insertion(root,key); //On insère le noeud dans l'AVL s'il n'existe pas (sinon rien ne change doublon)
        AVLNode* accident = search(root,key); //On stock l'adresse du noeud correspondant à la key
        int age = (int)year - (int)birth_year; //Calcul de l'âge
        if (age < 0 || age > 120) { //Prise en compte d'un possible âge erroné
            age = 255; //255 réserver aux âges non conforme
        }
        if (gender != 1 && gender != 2) { //Prise en compte d'un genre autre
            gender = 0;
        }
        add_vehicle_victim(accident, (uint32_t)vehicle_id, (int8_t)purpose, (uint8_t)user_type, (uint8_t)gender, (uint8_t)age, (uint8_t)severity); //On convertit toutes les valeurs puis on ajoute la victime au noeud qui lui correspond (le véhicule est gérer par la fct directement)

    }

    if (n != EOF) { //Vérifie que lorsque fscanf lit moins de 9 valeurs, on est bien à la fin du fichier sinon ERREUR
        printf("Erreur de lecture fichier\n");
        exit(1);
    }
    fclose(f); //On ferme le fichier
    return root; //On retourne la racine de l'AVL
}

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
    else if (victim->severity == 4) {
        printf("Sévérité : Blessé Léger\n");
    }
    else {
        printf("Sévérité : Inconnue\n");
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
