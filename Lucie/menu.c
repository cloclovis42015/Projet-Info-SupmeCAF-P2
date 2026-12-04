#include <stdio.h>
#include "menu.h"
#include "stats.h"

// Fonction : menu interactif
void runMenu(const YearStats statsTab[])
{
    char input[LINE_SIZE];   
    int year;                
    int running = 1;         

    while (running) {
        printf("\n--- MENU YEAR_DATA ---\n");
        printf(" Entrez une annee (%d a %d)\n", MIN_YEAR, MAX_YEAR);
        printf(" Tapez -1 pour voir le bilan (meilleure/pire annee)\n");
        printf(" Tapez 0 pour quitter\n");
        printf("Votre choix : ");

        if (fgets(input, LINE_SIZE, stdin) == NULL) {
            break;               
        }

        if (sscanf(input, "%d", &year) != 1) {   
            printf("Saisie invalide : tapez un nombre.\n");
        } else if (year == 0) {                   
            running = 0;
        } else if (year == -1) {
            displayBestWorstYear(statsTab);
        } else if (year < MIN_YEAR || year > MAX_YEAR) {  
            printf("Annee hors intervalle.\n");
        } else {                                   
            displayYear(statsTab, year);
        }
    }
    printf("Au revoir !\n");
}
