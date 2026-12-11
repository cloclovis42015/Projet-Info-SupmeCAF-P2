#include <stdio.h>
#include <stdlib.h>

void print_year(int tab[5][20],int year) {
    if (year > 2024 || year < 2005) {  //vérifie que l'année est bien comprise entre 2005 et 2024 inclus, évite un accès hors limites dans le tableau tab dont les colonnes vont de 0 à 19
        printf("Erreur affichage\n");
        exit(1);
    }
    int tab_year = year - 2005; //convertit l'année en idince de colonne
    printf("=======================================\n");
    printf("   Statistique de l'année %d :\n",year);
    printf("=======================================\n");
    printf("  Accidents        : %d\n",tab[0][tab_year]);
    printf("  -----------------------------\n");
    printf("  Indemnes         : %d\n",tab[1][tab_year]);
    printf("  Tués             : %d\n",tab[2][tab_year]);
    printf("  Blessés graves   : %d\n",tab[3][tab_year]);
    printf("  Blessés légers   : %d\n",tab[4][tab_year]);
    printf("\n");
}
