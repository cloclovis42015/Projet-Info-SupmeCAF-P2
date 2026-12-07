#include <stdlib.h>
#include <string.h>
#include "stats.h"
#include "file_reader.h"
#include "menu.h"

int main(int argc, char *argv[])
{
    YearStats statsTab[TOTAL_YEARS] = {{{0}}}; // initialisation {{{0}}} remplit toutes les valeurs du tableau et des structures à zéro

    if (argc != 3) {
        handleError("utilisation : ./crashTech YEAR_DATA data.csv"); // vérifie si le nombre d'arguments passés en ligne de commande est incorrect 
    }

    if (strcmp(argv[1], "YEAR_DATA") == 0) {  // vérifie si le premier argument correspond au mode "YEAR_DATA"
        readFile(statsTab, argv[2]); // 
        runMenu(statsTab); // lance menu interactif avec les données chargées
    } else if (strcmp(argv[1], "AGE_DATA") == 0 || strcmp(argv[1], "CRASH_DATA") == 0) {
        handleError("ce mode n'est pas encore implemente dans cette version."); // si mode demandé n'est pas développé
    } else {
        handleError("mode inconnu (modes : YEAR_DATA, AGE_DATA, CRASH_DATA)."); // si mode entré ne correspond à rien de connu
    }
    return EXIT_SUCCESS; // quitte le programme en renvoyant le succès 0
}
