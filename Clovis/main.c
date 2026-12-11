#include "avl.h"
#include "io.h"
#include "lists.h"
#include "front_seat_death_rate.h"
#include "age_data.h"
#include "read_file_AGE.h"
#include "show.h"
#include "read_file_YEAR.h"
#include "print_year.h"
#include "best_worst.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int main(int argc,char* argv[]) {
    if (argc != 3) {
        printf("Problème d'argumentation de la fonction main lors de l'exécution dans la console\n");
        return 1;
    }

    if (strcmp(argv[1],"CRASH_DATA") == 0) {
        AVLNode* root = NULL;
        root = read_file_AVL(argv[2]);

        int a = 1;
        while (a == 1) {
            printf("Entrer l'année de l'accident rechercher :\n");
            int year;
            if (scanf("%d",&year) != 1) {
                printf("Saisie invalide, fin du programme\n");
                break;
            }
			if (year > 2024 || year < 2005) {
				printf("Année Introuvable\n");
				continue;
			}
            printf("Entrer l'identifiant de l'accident rechercher :\n");
            int id;
            if (scanf("%d",&id) != 1) {
                printf("Saisie invalide, fin du programme\n");
                break;
            }
            if (id < 0 || id > 99999999) {
                printf("Saisie invalide, fin du programme\n");
                break;
            }
            uint64_t key = (uint64_t)year * (uint64_t)100000000 + (uint64_t)id;

            AVLNode* accident = NULL;
            accident = search(root,key);
            if (accident == NULL) {
                printf("L'accident est introuvable\n");
            }
            else {
                print_accident(accident);
            }
            printf("Pour chercher un autre accident, appuyez sur 1 puis entrée\n");
            printf("Pour quitter, entrer n'importe quel caractère puis appuyez sur entrée\n");
            if (scanf("%d",&a) != 1) {
                a = 0;
            }
        }
        free_tree(root);
    }

    else if (strcmp(argv[1],"AGE_DATA") == 0) {
		Age* age=NULL;
		int answer;
		age=read_file_AGE(argv[2]);
		
		int i=1;
		while(i==1){
			printf("Quel(s) graphique(s) voulez vous? ");
   			printf("\nAfficher les pourcentages de tous les types d'usagers et genres en fonction de l'age: taper 0");
    		printf("\nAfficher seulement les types d'usagers: taper 1 ");
    		printf("\nAfficher seulement les genres: taper 2");
    		printf("\nAfficher un filtre: taper 3"); 
    		printf("\nSortir du programme : taper n'importe quel caractère : ");
			scanf("%d", &answer);
			if(answer==3){
				printf("Quel filtre voulez vous? \nHommes: 31 \nFemmes: 32 \nAutres: 33 \nConducteurs: 34 \nPassagers: 35 \nPiétons: 36\n");
				scanf("%d", &answer);
			}
			if((answer!=0) && (answer!=1) && (answer!=2) && (answer!=30) && (answer!=31) && (answer!=32) && (answer!=33) && (answer!=34) && (answer!=35) && (answer!=36)){
				i=0;
                printf("Erreur de saisie, arrêt du programme\n");
				freeAge(age);  //vide la liste
				exit(1);
			}
			makePercent(age,answer);

			printf("Pour chercher un autre accident, appuyez sur 1 puis entrée\n");
            printf("Pour quitter, entrer n'importe quel caractère puis appuyez sur entrée\n");
            if (scanf("%d",&i) != 1) {
                i = 0;
            }
        }
        freeAge(age);
    }

    else if (strcmp(argv[1], "YEAR_DATA") == 0) {  // vérifie si le 1er argument correspond au mode "YEAR_DATA"
        int tab[5][20]; //tableau 2D : 5 catégories sur 20 années
        read_file_YEAR(argv[2],tab); //lit le fichier passé en 2e argument et remplit le tableau tab
        int choice = -1; // variable stockant le choix de l'utilisateur (-1 par défaut pour entrer dans la boucle)
        while (choice != 0) {  //boucle interactive du menu tant que l'utilisateur ne demande pas à quitter 
            printf("\n--- MENU YEAR_DATA ---\n");
            printf(" Entrez une annee entre 2005 & 2024\n");
            printf(" Tapez -1 pour le bilan (meilleure/pire)\n");
            printf(" Tapez 0 pour quitter\n");
            printf(" Votre choix : ");
            if (scanf("%d", &choice) != 1) { //vérifie que la saisie est bien un entier valide
        		int ch;
        		while ((ch = getchar()) != '\n' && ch != EOF) {} // vide le buffer si "abc"
        		printf("Erreur : entrez un nombre.\n");
        		choice = -1; // garde la boucle active
        		continue; //passe directement à l'itération suivante du while
    		}
            if (choice == 0) {
                break; //quitte la boucle et termine le mode YEAR_DATA
            }
            else if (choice == -1) { //affiche la meilleure et pire année pour ce critère
                printf("Taper 0 pour la meilleure et pire année en terme de nombre d'accident\n");
                printf("Taper 1 pour la meilleure et pire année en terme de personne indemne\n");
                printf("Taper 2 pour la meilleure et pire année en terme de personne tué\n");
                printf("Taper 3 pour la meilleure et pire année en terme de personne gravement blessé\n");
                printf("Taper 4 pour la meilleure et pire année en terme de personne légèrement blessé\n");
                printf("Votre choix : ");
                scanf("%d",&choice); //lit le critère choisi
                if (choice >= 0 && choice <= 4) {
                    print_best_worst(tab,choice);
                    choice = 1; //force choice à une valeur non-nulle pour ne pas quitter la boucle si l'utilisateur avait tapé 0
                }
                else { //si le critère est hors [0...4], passe directemenet à l'itération suivante du while
                    continue; //critère invalide : revient au début de la boucle principale
                }
            }
            else if (choice > 2024 || choice < 2005 ) { //année hors de l'intervalle
                printf("Erreur de saisie\n");
            }
            else if (choice <= 2024 && choice >= 2005) { //si choice est une année valide, affiche les données de cette année
                print_year(tab,choice);
            }
        }
    }

    else if (strcmp(argv[1],"PLACE_DU_MORT") == 0) {
        float rate = front_seat_death_rate(argv[2]);
        if (rate == -1) {
            return 1;
        }
        else {
            printf("%.2f %% des personnes décédées sur la route occupaient la place du passager.\n",rate);
        }
    }

    else {
        printf("Le mode que vous avez sélectionner est inconnu ; Fin du programme\n");
        return 1;
    }
    return 0;
}
