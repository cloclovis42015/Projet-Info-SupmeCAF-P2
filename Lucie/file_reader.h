#ifndef FILE_READER_H
#define FILE_READER_H

#include "stats.h"

void handleError(const char *message);
void readFile(YearStats statsTab[], const char *fileName);

#endif
