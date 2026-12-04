#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "stats.h"
#include "file_reader.h"
#include "menu.h"

// Programme principal
int main(int argc, char *argv[])
{
    YearStats statsTab[TOTAL_YEARS] = {0};

    if (argc != 3) {
        handleError("utilisation : ./crashTech YEAR_DATA data.csv");
    }

    if (strcmp(argv[1], "YEAR_DATA") == 0) {
        readFile(statsTab, argv[2]);   
        runMenu(statsTab);                   
    } else if (strcmp(argv[1], "AGE_DATA") == 0 || strcmp(argv[1], "CRASH_DATA") == 0) {
        handleError("ce mode n'est pas encore implemente dans cette version.");
    } else {
        handleError("mode inconnu (modes : YEAR_DATA, AGE_DATA, CRASH_DATA).");
    }

    return EXIT_SUCCESS;   
}
