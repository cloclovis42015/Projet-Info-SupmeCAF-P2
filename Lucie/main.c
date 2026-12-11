#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "read_file_YEAR.h"
#include "print_year.h"
#include "best_worst.h"


int main(int argc, char *argv[]) { // nbr arguments passés en ligne de commande et tableau des chaînes de caractères passées en argument

    if (argc != 3) {  // argv[0] : nom de l'exécutable, argv[1] : mode exécution, argv[2]: chemin/nom du fichier de données à lire
        printf("Problème d'argumentation lors de l'exécution\n"); // vérifie si le nombre d'arguments passés en ligne de commande est incorrect 
        exit(1);
    }

    if (strcmp(argv[1], "YEAR_DATA") == 0) {  // vérifie si le premier argument correspond au mode "YEAR_DATA"
        int tab[5][20];
        read_file_YEAR(argv[2],tab); //charge et agrège les données du fihier argv[2] dans tab
        int choice = -1;
        while (choice != 0) {  //boucle interactive du menu tant que l'utilisateur ne demande pas à quitter 
            printf("\n--- MENU YEAR_DATA ---\n");
            printf(" Entrez une annee entre 2005 & 2024\n");
            printf(" Tapez -1 pour le bilan (meilleure/pire)\n");
            printf(" Tapez 0 pour quitter\n");
            printf("Votre choix : ");
            scanf("%d",&choice); //lit un entier saisi par l'utilisateur et le stocke à l'adresse de choice
            if (choice == 0) {
                break;
            }
            else if (choice == -1) {
                printf("Taper 0 pour la meilleure et pire année en terme de nombre d'accident\n");
                printf("Taper 1 pour la meilleure et pire année en terme de personne indemne\n");
                printf("Taper 2 pour la meilleure et pire année en terme de personne tué\n");
                printf("Taper 3 pour la meilleure et pire année en terme de personne gravement blessé\n");
                printf("Taper 4 pour la meilleure et pire année en terme de personne légèrement blessé\n");
                printf("Votre choix : ");
                scanf("%d",&choice);
                if (choice >= 0 && choice <= 4) {
                    print_best_worst(tab,choice);
                    choice = 1; //force choice à une valeur non-nulle pour ne pas quitter la boucle si l'utilisateur avait tapé 0
                }
                else { //si le critère est hors [0...4], passe directemenet à l'itération suivante du while
                    continue;
                }
            }
            else if (choice > 2024 || choice < 2005 ) {
                printf("Erreur de saisie\n");
            }
            else if (choice <= 2024 && choice >= 2005) { //si choice est une année valide, affiche les données de cette année
                print_year(tab,choice);
            }
        }
    }
    return 0; // quitte le programme en renvoyant le succès 0
}
