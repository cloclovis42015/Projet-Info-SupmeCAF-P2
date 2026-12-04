#include <stdio.h>   
#include <stdlib.h>  
#include <string.h>  
#include "file_reader.h"

// Fonction : arrêt du programme avec message d'erreur 
void erreur(const char *message)
{
    fprintf(stderr, "ERREUR : %s\n", message);
    exit(EXIT_FAILURE);
}

// Fonction : lecture du fichier CSV
void lireFichier(StatsAnnee tab[], const char *nomFichier)
{
    char ligne[TAILLE_LIGNE];        
    char idCourant[TAILLE_ID];       
    char idPrecedent[TAILLE_ID] = ""; 
    int anneePrecedente = 0;         
    int annee, gravite;              
    int numLigne = 1;                
    int nbLus;                       

    FILE *f = fopen(nomFichier, "r");
    if (f == NULL) {                 
        erreur("impossible d'ouvrir le fichier de donnees.");
    }

    if (fgets(ligne, TAILLE_LIGNE, f) == NULL) {
        erreur("le fichier est vide.");
    }

    while (fgets(ligne, TAILLE_LIGNE, f) != NULL) {
        numLigne++;                  

        if (strlen(ligne) == TAILLE_LIGNE - 1 && ligne[TAILLE_LIGNE - 2] != '\n') {
            fprintf(stderr, "ERREUR : ligne %d trop longue.\n", numLigne);
            exit(EXIT_FAILURE);
        }

        nbLus = sscanf(ligne, "%d;%31[^;];%*[^;];%*[^;];%*[^;];%d",
                       &annee, idCourant, &gravite);
        if (nbLus != 3) {
            fprintf(stderr, "ERREUR : ligne %d mal formatee.\n", numLigne);
            exit(EXIT_FAILURE);
        }

        if (annee < ANNEE_MIN || annee > ANNEE_MAX) {
            fprintf(stderr, "ERREUR : annee invalide (%d) ligne %d.\n", annee, numLigne);
            exit(EXIT_FAILURE);
        }

        if (gravite < 1 || gravite > 4) {
            fprintf(stderr, "ERREUR : gravite invalide (%d) ligne %d.\n", gravite, numLigne);
            exit(EXIT_FAILURE);
        }

        int indice = annee - ANNEE_MIN;

        if (annee != anneePrecedente || strcmp(idCourant, idPrecedent) != 0) {
            tab[indice].nbAccidents++;       
            strcpy(idPrecedent, idCourant);  
            anneePrecedente = annee;         
        }

        switch (gravite) {
            case 1: tab[indice].nbIndemnes++; break;
            case 2: tab[indice].nbTues++;     break;
            case 3: tab[indice].nbGraves++;   break;
            case 4: tab[indice].nbLegers++;   break;
        }
    }

    fclose(f);   
}
