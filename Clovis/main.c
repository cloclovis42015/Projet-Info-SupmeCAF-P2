#include "avl.h"
#include "io.h"
#include "lists.h"
#include "front_seat_death_rate.h"
#include "age_data.h"
#include "read.h"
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
		age=read_file(argv[2]);
		
		int i=1;
		while(i==1){
			printf("Quel(s) graphique(s) voulez vous? ");
   			printf("\nAfficher les pourcentages de tous les types d'usagers et genres en fonction de l'age: taper 0");
    		printf("\nAfficher seulement les types d'usagers: taper 1 ");
    		printf("\nAfficher seulement les genres: taper 2");
    		printf("\n Afficher un filtre: taper 3"); 
    		printf("\nSortir du programme : taper n'importe quel caractère");
			scanf("%d", &answer);
			if(answer==3){
				printf("Quel filtre voulez vous? \nHommes: 31 \nFemmes: 32 \nAutres: 33 \nConducteurs: 34 \nPassagers: 35 \nPiétons: 36\n");
				scanf("%d", &answer);
			}
			makePercent(age,answer);

			printf("Pour chercher un autre accident, appuyez sur 1 puis entrée\n");
            printf("Pour quitter, entrer n'importe quel caractère puis appuyez sur entrée\n");
            if (scanf("%d",&i) != 1) {
                i = 0;
            }
        }
        freeAge(age);  // A CREER
    }



        

    }

    else if (strcmp(argv[1],"YEAR_DATA") == 0) {

    }

    else if (strcmp(argv[1],"PLACE_DU_MORT") == 0) {
        float rate = front_seat_death_rate(argv[2]);
        if (rate == -1) {
            return 1;
        }
        else {
            printf("%.2f %% des personnes décédées sur la route occupaient la place du passager\n",rate);
        }
    }

    else {
        printf("Le mode que vous avez sélectionner est inconnu ; Fin du programme\n");
        return 1;
    }
    return 0;
}
