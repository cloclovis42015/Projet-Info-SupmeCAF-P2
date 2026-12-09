#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include "file_reader.h"

#define NB_FIELDS 9      // year;collision_id;vehicle_id;location;user_type;severity;gender;birth_year;purpose
#define COL_ID    1
#define COL_SEV   5

// Arret du programme avec un message d'erreur
void handleError(const char *message)
{
    fprintf(stderr, "ERREUR : %s\n", message);
    exit(EXIT_FAILURE);
}

// Arret avec un message d'erreur contenant le numero de ligne
static void lineError(const char *message, int lineNum)
{
    fprintf(stderr, "ERREUR : %s (ligne %d).\n", message, lineNum);
    exit(EXIT_FAILURE);
}

// Convertit un champ en entier ; renvoie 0 si le champ n'est pas un nombre valide
static int toInt(const char *field, long *value)
{
    char *end;
    *value = strtol(field, &end, 10);
    return end != field && (*end == '\0' || *end == '\n' || *end == '\r');
}

// Lecture du CSV : remplit statsTab (une case par annee)
void readFile(YearStats statsTab[], const char *fileName)
{
    char line[LINE_SIZE];
    char previousId[ID_SIZE] = "";
    int previousYear = 0;
    int lineNum = 1;
    unsigned int unknownSeverity = 0;   // lignes sans gravite exploitable (ex: 0)

    FILE *file = fopen(fileName, "r");
    if (file == NULL) {
        fprintf(stderr, "ERREUR : impossible d'ouvrir '%s' : %s\n",
                fileName, strerror(errno));
        exit(EXIT_FAILURE);
    }
    if (fgets(line, LINE_SIZE, file) == NULL) {   // ligne d'en-tete
        handleError("le fichier est vide.");
    }

    while (fgets(line, LINE_SIZE, file) != NULL) {
        lineNum++;
        if (strchr(line, '\n') == NULL && !feof(file)) {
            lineError("ligne trop longue", lineNum);
        }

        // Decoupage en champs (accepte les champs vides)
        char *fields[NB_FIELDS];
        int n = 0;
        char *p = line;
        fields[n++] = p;
        while (n < NB_FIELDS && (p = strchr(p, ';')) != NULL) {
            *p++ = '\0';
            fields[n++] = p;
        }
        if (n < NB_FIELDS) {
            lineError("ligne mal formatee", lineNum);
        }

        long year, severity;
        if (!toInt(fields[0], &year) || !toInt(fields[COL_SEV], &severity)) {
            lineError("ligne mal formatee", lineNum);
        }
        if (year < MIN_YEAR || year > MAX_YEAR) {
            lineError("annee invalide", lineNum);
        }
        if (strlen(fields[COL_ID]) >= ID_SIZE) {
            lineError("collision_id trop long", lineNum);
        }

        YearStats *s = &statsTab[year - MIN_YEAR];

        // Nouvel accident si (annee, id) change (lignes d'un accident consecutives)
        if (year != previousYear || strcmp(fields[COL_ID], previousId) != 0) {
            s->count[ACCIDENTS]++;
            strcpy(previousId, fields[COL_ID]);
            previousYear = (int)year;
        }
        if (severity >= 1 && severity <= 4) {
            s->count[severity]++;   // 1=indemne, 2=tue, 3=grave, 4=leger
        } else {
            unknownSeverity++;      // gravite non renseignee : ignoree
        }
    }
    fclose(file);

    if (unknownSeverity > 0) {
        fprintf(stderr, "Attention : %u ligne(s) avec une gravite non renseignee "
                        "(non comptees dans les gravites).\n", unknownSeverity);
    }
}
