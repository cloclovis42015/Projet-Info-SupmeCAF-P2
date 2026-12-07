#ifndef STATS_H // vérifie si la macro STATS_H n'a pas été encore définie
#define STATS_H

#define MIN_YEAR    2005
#define MAX_YEAR    2024
#define TOTAL_YEARS (MAX_YEAR - MIN_YEAR + 1)   // 20 années
#define LINE_SIZE   256                         // taille max d'une ligne du CSV
#define ID_SIZE     32                          // taille max d'un collision_id


enum { ACCIDENTS, UNHARMED, FATAL, SEVERE, LIGHT, NB_COUNTERS }; // compteur d'une année


typedef struct {
    unsigned int count[NB_COUNTERS]; // stocke les statististiques d'une année
} YearStats;

void displayYear(const YearStats statsTab[], int year); // afficher les stats d'une année spécifique
void displayBestWorstYear(const YearStats statsTab[]); // afficher le bilan global (meilleure et pire année) 

#endif // fin de la condition ouverte par #ifndef
