#include <stdio.h>
#include <stdlib.h>
#include "age_data.h"

/*Cette fonction construit la liste chainée en extrayant les données du fichier
Elle prend en paramètre le nom du fichier avec son extension et renvoie l'adresse d'un chainon
S'il y a un problème de lecture fichier, le programme est stoppé*/

Age* read_file_AGE(const char* name) {
    FILE* f = fopen(name,"r"); //On ouvre le fichier en lecture
    if (f == NULL) { //Robustesse
        printf("Erreur lecture fichier\n");
        exit(1);
    }

    Age* a = NULL; //Déclaration de toutes les variables utiles dans la fonction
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
        int age = (int)year - (int)birth_year; //Calcul de l'âge
        if (age < 0 || age > 120) { //Prise en compte d'un possible âge erroné
            age = 255; //255 réserver aux âges non conforme
        }
        if (gender != 1 && gender != 2) { //Prise en compte d'un genre autre
            gender = 0;
        }  
        int ut;
        ut = (int)user_type;
        ut--;
        if (ut >= 0) {
            a= inserAge(a,age,ut,gender); //On insère le chainon dans la liste
        }
    }

    if (n != EOF) { //Vérifie que lorsque fscanf lit moins de 9 valeurs, on est bien à la fin du fichier sinon ERREUR
        printf("Erreur de lecture fichier\n");
        exit(1);
    }
    fclose(f); //On ferme le fichier
    return a; //On retourne la liste
}
