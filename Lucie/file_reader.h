#define FILE_READER_H

#include "stats.h"

void erreur(const char *message);
void lireFichier(StatsAnnee tab[], const char *nomFichier);
