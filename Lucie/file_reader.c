#include <stdio.h>   
#include <stdlib.h>  
#include <string.h>  
#include "file_reader.h"

// Fonction : arrêt du programme avec message d'erreur 
void handleError(const char *message)
{
    fprintf(stderr, "ERREUR : %s\n", message);
    exit(EXIT_FAILURE);
}

// Fonction : lecture du fichier CSV
void readFile(YearStats statsTab[], const char *fileName)
{
    char line[LINE_SIZE];          
    char currentId[ID_SIZE];       
    char previousId[ID_SIZE] = ""; 
    int previousYear = 0;          
    int year, gravity;             
    int lineNum = 1;               
    int readCount;                 

    FILE *file = fopen(fileName, "r");
    if (file == NULL) {                 
        handleError("impossible d'ouvrir le fichier de donnees.");
    }

    if (fgets(line, LINE_SIZE, file) == NULL) {
        handleError("le fichier est vide.");
    }

    while (fgets(line, LINE_SIZE, file) != NULL) {
        lineNum++;                  

        if (strlen(line) == LINE_SIZE - 1 && line[LINE_SIZE - 2] != '\n') {
            fprintf(stderr, "ERREUR : ligne %d trop longue.\n", lineNum);
            exit(EXIT_FAILURE);
        }

        readCount = sscanf(line, "%d;%31[^;];%*[^;];%*[^;];%*[^;];%d",
                           &year, currentId, &gravity);
        if (readCount != 3) {
            fprintf(stderr, "ERREUR : ligne %d mal formatee.\n", lineNum);
            exit(EXIT_FAILURE);
        }

        if (year < MIN_YEAR || year > MAX_YEAR) {
            fprintf(stderr, "ERREUR : annee invalide (%d) ligne %d.\n", year, lineNum);
            exit(EXIT_FAILURE);
        }

        if (gravity < 1 || gravity > 4) {
            fprintf(stderr, "ERREUR : gravite invalide (%d) ligne %d.\n", gravity, lineNum);
            exit(EXIT_FAILURE);
        }

        int index = year - MIN_YEAR;

        if (year != previousYear || strcmp(currentId, previousId) != 0) {
            statsTab[index].accidentCount++;       
            strcpy(previousId, currentId);  
            previousYear = year;         
        }

        switch (gravity) {
            case 1: statsTab[index].unharmedCount++; break;
            case 2: statsTab[index].fatalCount++;    break;
            case 3: statsTab[index].severeCount++;   break;
            case 4: statsTab[index].lightCount++;    break;
        }
    }

    fclose(file);   
}
