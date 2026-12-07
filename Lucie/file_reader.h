#ifndef FILE_READER_H
#define FILE_READER_H

#include "stats.h"

void handleError(const char *message); // fonction de gestion d'erreur
void readFile(YearStats statsTab[], const char *fileName); // fonction pour lire le fichier CSV

#endif
