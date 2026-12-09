#include <stdio.h>
#include "stats.h"

static const char *LABELS[NB_COUNTERS] = {
    "Accidents", "Indemnes", "Tues", "Blesses graves", "Blesses legers"
};

// Affiche les statistiques d'une annee
void displayYear(const YearStats statsTab[], int year)
{
    const YearStats *s = &statsTab[year - MIN_YEAR];

    printf("\n==============================================\n");
    printf("   STATISTIQUES DE L'ANNEE %d\n", year);
    printf("==============================================\n");
    for (int c = 0; c < NB_COUNTERS; c++) {
        printf("  %-16s : %u\n", LABELS[c], s->count[c]);
        if (c == ACCIDENTS) {
            printf("  ----------------------------------------\n");
        }
    }
    printf("==============================================\n");
}

// Bonus : meilleure et pire annee pour chaque compteur (sauf indemnes)
void displayBestWorstYear(const YearStats statsTab[])
{
    printf("\n==============================================\n");
    printf("   BILAN MEILLEURES / PIRES ANNEES (%d-%d)\n", MIN_YEAR, MAX_YEAR);
    printf("==============================================\n");

    for (int c = 0; c < NB_COUNTERS; c++) {
        if (c == UNHARMED) {
            continue;   // "indemnes" : plus n'est pas "pire"
        }
        int best = 0, worst = 0;
        for (int i = 1; i < TOTAL_YEARS; i++) {
            if (statsTab[i].count[c] < statsTab[best].count[c])  best = i;
            if (statsTab[i].count[c] > statsTab[worst].count[c]) worst = i;
        }
        printf("  %-16s : meilleure %d (%u) | pire %d (%u)\n", LABELS[c],
               MIN_YEAR + best,  statsTab[best].count[c],
               MIN_YEAR + worst, statsTab[worst].count[c]);
    }
    printf("==============================================\n");
}
