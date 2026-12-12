#include <stdlib.h>
#include <stdio.h>

/*Cette fonction prend en paramètre le nom d'un fichier et retourne le pourcentage de personne décédée alors qu'elles occupaient la place passager sur le nombre de décédés au siège avant*/

float front_seat_death_rate(const char* name) {
    FILE* f = fopen(name,"r"); //On ouvre le fichier en lecture
    if (f == NULL) { //Robustesse
        printf("Erreur lecture fichier\n");
        exit(1);
    }
    
    //Déclaration des différentes variables qui nous serviront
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
    unsigned int total_deaths = 0;
    unsigned int front_seat_deaths = 0;
    float percentage;

    fscanf(f, "%*[^\n]\n"); //On saute la première ligne du fichier qui ne nous est pas utile

    while ((n = fscanf(f,"%u;%u;%u;%u;%u;%u;%u;%u;%d",&year,&collision_id,&vehicle_id,&location,&user_type,&severity,&gender,&birth_year,&purpose)) == 9) { //On lit la ligne entière en stockant les valeurs dans les variables déclarées au dessus ; On vérifie par la même occasion que fscanf a bien lu 9 valeurs
        if (severity == 2 && location == 2) { //Si la personne est décédée lorsqu'elle occupait la place du passager
            front_seat_deaths++; //On ajoute 1 au nombre de morts sur la place passager
        }
        if (severity == 2 && user_type != 3) { //Si la personne est décédée et qu'elle n'était pas piétonne
            total_deaths++; //Nombre de mort total + 1
        }
    }

    if (n != EOF) { //Vérifie que lorsque fscanf lit moins de 9 valeurs, on est bien à la fin du fichier sinon ERREUR
        printf("Erreur de lecture fichier\n");
        exit(1);
    }
    fclose(f); //On ferme le fichier
    
    if (total_deaths == 0) { //On évite la division par 0
        printf("Aucun mort hors piéton n'est présent dans le fichier\n");
        return -1;
    }

    percentage = (float)front_seat_deaths * 100.0 / total_deaths; //Calcul du pourcentage
    return percentage; //Retourne le pourcentage (float)
}
