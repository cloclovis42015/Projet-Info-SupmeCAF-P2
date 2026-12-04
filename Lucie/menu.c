#include <stdio.h>
#include "menu.h"
#include "stats.h"

// Fonction : menu interactif
void menu(const StatsAnnee tab[])
{
    char saisie[TAILLE_LIGNE];   
    int annee;                   
    int continuer = 1;           

    while (continuer) {
        printf("\n--- MENU YEAR_DATA ---\n");
        printf(" Entrez une annee (%d a %d)\n", ANNEE_MIN, ANNEE_MAX);
        printf(" Tapez -1 pour voir le bilan (meilleure/pire annee)\n");
        printf(" Tapez 0 pour quitter\n");
        printf("Votre choix : ");

        if (fgets(saisie, TAILLE_LIGNE, stdin) == NULL) {
            break;               
        }

        if (sscanf(saisie, "%d", &annee) != 1) {   
            printf("Saisie invalide : tapez un nombre.\n");
        } else if (annee == 0) {                   
            continuer = 0;
        } else if (annee == -1) {
            afficherMeilleurePireAnnee(tab);
        } else if (annee < ANNEE_MIN || annee > ANNEE_MAX) {  
            printf("Annee hors intervalle.\n");
        } else {                                   
            afficherAnnee(tab, annee);
        }
    }
    printf("Au revoir !\n");
}
