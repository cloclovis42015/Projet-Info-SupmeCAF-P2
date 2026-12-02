#include <stdio.h>
#include <stdlib.h>
#include "struct.h"

/*Cette fonction construit l'AVL en extrayant les données du fichier
Elle prend en paramètre le nom du fichier avec son extension et renvoie l'adresse de la racine de l'AVL tout juste créé
S'il y a un problème de lecture fichier, le programme est stoppé*/

AVLNode* read_file(const char* name) {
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
