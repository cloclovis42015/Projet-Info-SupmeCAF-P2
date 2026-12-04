#include <stdio.h>
#include "stats.h"

// Fonction : affichage des statistiques d'une année
void displayYear(const YearStats statsTab[], int year)
{
    int i = year - MIN_YEAR;   

    printf("\n==============================================\n");
    printf("   STATISTIQUES DE L'ANNEE %d\n", year);
    printf("==============================================\n");
    printf("  Nombre d'accidents : %u\n", statsTab[i].accidentCount);  
    printf("  ----------------------------------------\n");
    printf("  Indemnes           : %u\n", statsTab[i].unharmedCount);
    printf("  Tues               : %u\n", statsTab[i].fatalCount);
    printf("  Blesses graves     : %u\n", statsTab[i].severeCount);
    printf("  Blesses legers     : %u\n", statsTab[i].lightCount);
    printf("==============================================\n");
}

// Fonction bonus : meilleure et pire année
void displayBestWorstYear(const YearStats statsTab[])
{
    int minAccidentsYear = MIN_YEAR;
    int maxAccidentsYear = MIN_YEAR;
    int minFatalsYear = MIN_YEAR;
    int maxFatalsYear = MIN_YEAR;

    unsigned int minAccidents = statsTab[0].accidentCount;
    unsigned int maxAccidents = statsTab[0].accidentCount;
    unsigned int minFatals = statsTab[0].fatalCount;
    unsigned int maxFatals = statsTab[0].fatalCount;

    for (int i = 1; i < TOTAL_YEARS; i++) {
        if (statsTab[i].accidentCount < minAccidents) {
            minAccidents = statsTab[i].accidentCount;
            minAccidentsYear = MIN_YEAR + i;
        }
        if (statsTab[i].accidentCount > maxAccidents) {
            maxAccidents = statsTab[i].accidentCount;
            maxAccidentsYear = MIN_YEAR + i;
        }
        if (statsTab[i].fatalCount < minFatals) {
            minFatals = statsTab[i].fatalCount;
            minFatalsYear = MIN_YEAR + i;
        }
        if (statsTab[i].fatalCount > maxFatals) {
            maxFatals = statsTab[i].fatalCount;
            maxFatalsYear = MIN_YEAR + i;
        }
    }

    printf("\n==============================================\n");
    printf("   BILAN DES MEILLEURES ET PIRES ANNEES (2005-2024)\n");
    printf("==============================================\n");
    printf("  Moins d'accidents (Meilleure) : Annee %d (%u accidents)\n", minAccidentsYear, minAccidents);
    printf("  Plus d'accidents (Pire)       : Annee %d (%u accidents)\n", maxAccidentsYear, maxAccidents);
    printf("  Moins de tues (Meilleure)     : Annee %d (%u tues)\n", minFatalsYear, minFatals);
    printf("  Plus de tues (Pire)           : Annee %d (%u tues)\n", maxFatalsYear, maxFatals);
    printf("==============================================\n");
}
