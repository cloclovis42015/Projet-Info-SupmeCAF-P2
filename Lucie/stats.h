#define STATS_H

#define ANNEE_MIN 2005         // première année du fichier 
#define ANNEE_MAX 2024         // dernière année du fichier 
#define NB_ANNEES 20           // 2024 - 2005 + 1 = 20 années 
#define TAILLE_LIGNE 256       // taille max d'une ligne lue dans le CSV 
#define TAILLE_ID 32           // taille max d'un collision_id 

// structure : statistiques d’une année.
typedef struct {
    unsigned int nbAccidents;   // nombre d'accidents de l'année
    unsigned int nbIndemnes;    // gravité 1 : indemnes
    unsigned int nbTues;        // gravité 2 : tués 
    unsigned int nbGraves;      // gravité 3 : blessés graves 
    unsigned int nbLegers;      // gravité 4 : blessés légers 
} StatsAnnee;

void afficherAnnee(const StatsAnnee tab[], int annee);
void afficherMeilleurePireAnnee(const StatsAnnee tab[]);
