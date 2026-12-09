#include <stdio.h>
#include <stdlib.h>
#include "menu.h"

// Menu interactif : boucle jusqu'a "0" ou fin de saisie (Ctrl+D)
void runMenu(const YearStats statsTab[])
{
    char input[LINE_SIZE];

    while (1) {
        printf("\n--- MENU YEAR_DATA ---\n");
        printf(" Entrez une annee (%d a %d)\n", MIN_YEAR, MAX_YEAR);
        printf(" Tapez -1 pour le bilan (meilleure/pire annee)\n");
        printf(" Tapez 0 pour quitter\n");
        printf("Votre choix : ");

        if (fgets(input, LINE_SIZE, stdin) == NULL) {
            break;
        }

        char *end;
        long choice = strtol(input, &end, 10);
        if (end == input || (*end != '\n' && *end != '\0')) {
            printf("Saisie invalide : tapez un nombre.\n");
        } else if (choice == 0) {
            break;
        } else if (choice == -1) {
            displayBestWorstYear(statsTab);
        } else if (choice < MIN_YEAR || choice > MAX_YEAR) {
            printf("Annee hors intervalle.\n");
        } else {
            displayYear(statsTab, (int)choice);
        }
    }
    printf("Au revoir !\n");
}
