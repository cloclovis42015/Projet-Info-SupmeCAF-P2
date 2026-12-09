#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int max(int a,int b) {
  if (a < b) {
    return b;
  }
  else {
    return a;
  }
}

int read_file(const char* name, int tab[5][20]) {
    FILE* f = fopen(name,"r"); //On ouvre le fichier en lecture
    if (f == NULL) { //Robustesse
        printf("Erreur lecture fichier\n");
        exit(1);
    }
    for (int i=0;i<5;i++) {
      for (int j=0;j<20;j++) {
        tab[i][j] = 0;
      }
    }
    unsigned int year;
    unsigned int collision_id;
    unsigned int vehicle_id;
    unsigned int location;
    unsigned int user_type;
    unsigned int severity;
    unsigned int gender;
    unsigned int birth_year;
    int purpose;
    int n;

    fscanf(f, "%*[^\n]\n"); //On saute la première ligne du fichier qui ne nous est pas utile

    int (*deja_vu)[150000] = calloc(20, sizeof(*deja_vu));
    if (deja_vu == NULL) {
      printf("Erreur memoire\n");
      exit(1);
    }

    while ((n = fscanf(f,"%u;%u;%u;%u;%u;%u;%u;%u;%d",&year,&collision_id,&vehicle_id,&location,&user_type,&severity,&gender,&birth_year,&purpose)) == 9) { //On lit la ligne entière en stockant les valeurs dans les variables déclarées au dessus ; On vérifie par la même occasion que fscanf a bien lu 9 valeurs
      if (year < 2025 && year > 2004) {
        int indice = (int)(year - 2005);
        
        if (collision_id < 100000 && deja_vu[indice][collision_id] == 0) {
          deja_vu[indice][collision_id] = 1; // On le coche comme vu
          tab[0][indice]++;                  // On ajoute +1 accident
        }
      }
      
      if (severity == 1) {
        tab[1][(int)year-2005]++;
      }
      else if (severity == 2) {
        tab[2][(int)year-2005]++;
      }
      else if (severity == 3) {
        tab[3][(int)year-2005]++;
      }
      else if (severity == 4) {
        tab[4][(int)year-2005]++;
      }
    }

    if (n != EOF) { //Vérifie que lorsque fscanf lit moins de 9 valeurs, on est bien à la fin du fichier sinon ERREUR
        printf("Erreur de lecture fichier\n");
        exit(1);
    }
    fclose(f); //On ferme le fichier
    free(deja_vu);
    return 0; //On retourne la racine de l'AVL
}

