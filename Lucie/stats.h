#ifndef STATS_H
#define STATS_H

#define MIN_YEAR 2005         // première année du fichier 
#define MAX_YEAR 2024         // dernière année du fichier 
#define TOTAL_YEARS 20        // 2024 - 2005 + 1 = 20 années 
#define LINE_SIZE 256         // taille max d'une ligne lue dans le CSV 
#define ID_SIZE 32            // taille max d'un collision_id 

// structure : statistiques d’une année.
typedef struct {
    unsigned int accidentCount;   // nombre d'accidents de l'année
    unsigned int unharmedCount;   // gravité 1 : indemnes
    unsigned int fatalCount;      // gravité 2 : tués 
    unsigned int severeCount;     // gravité 3 : blessés graves 
    unsigned int lightCount;      // gravité 4 : blessés légers 
} YearStats;

void displayYear(const YearStats statsTab[], int year);
void displayBestWorstYear(const YearStats statsTab[]);

#endif
