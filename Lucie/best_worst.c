#include <stdio.h>

void print_best_worst(int tab[5][20],int choice) {  //recherche et affiche la meilleure et pire année sur la priode 2005-2024 dans le tab[5][20]
    int max = 0;                                    //variables utilisées pour mémoriser la valeur maximale, minimale et leurs années associées
    int min = 0;
    int max_year = 0;
    int min_year = 0;
    if (choice == 0) {
        max = tab[0][0];
        max_year = 2005;
        min = tab[0][0];
        min_year = 2005;
        for (int i=1;i<20;i++) {
            if (tab[0][i] > max) {
                max = tab[0][i];
                max_year = 2005+i;
            }
            if (tab[0][i] < min) {
                min = tab[0][i];
                min_year = 2005+i;
            }
        }
        printf("La meilleure année est l'année %d avec %d d'accidents !\n",min_year,min);
        printf("La pire année est l'année %d avec %d d'accidents !\n",max_year,max);
    }

    else if (choice == 1) {
        max = tab[1][0];
        max_year = 2005;
        min = tab[1][0];
        min_year = 2005;
        for (int i=1;i<20;i++) {
            if (tab[1][i] > max) {
                max = tab[1][i];
                max_year = 2005+i;
            }
            if (tab[1][i] < min) {
                min = tab[1][i];
                min_year = 2005+i;
            }
        }
        printf("La meilleure année est l'année %d avec %d indemnes !\n",max_year,max);
        printf("La pire année est l'année %d avec %d indemnes !\n",min_year,min);
    }

    else if (choice == 2) {
        max = tab[2][0];
        max_year = 2005;
        min = tab[2][0];
        min_year = 2005;
        for (int i=1;i<20;i++) {
            if (tab[2][i] > max) {
                max = tab[2][i];
                max_year = 2005+i;
            }
            if (tab[2][i] < min) {
                min = tab[1][i];
                min_year = 2005+i;
            }
        }
        printf("La meilleure année est l'année %d avec %d tués !\n",max_year,max);
        printf("La pire année est l'année %d avec %d tués !\n",min_year,min);
    }

    else if (choice == 3) {
        max = tab[3][0];
        max_year = 2005;
        min = tab[3][0];
        min_year = 2005;
        for (int i=1;i<20;i++) {
            if (tab[3][i] > max) {
                max = tab[3][i];
                max_year = 2005+i;
            }
            if (tab[3][i] < min) {
                min = tab[3][i];
                min_year = 2005+i;
            }
        }
        printf("La meilleure année est l'année %d avec %d gravement blessés !\n",min_year,min);
        printf("La pire année est l'année %d avec %d gravement blessés !\n",max_year,max);
    }

    else if (choice == 4) {
        max = tab[4][0];
        max_year = 2005;
        min = tab[4][0];
        min_year = 2005;
        for (int i=1;i<20;i++) {
            if (tab[4][i] > max) {
                max = tab[4][i];
                max_year = 2005+i;
            }
            if (tab[4][i] < min) {
                min = tab[4][i];
                min_year = 2005+i;
            }
        }
        printf("La meilleure année est l'année %d avec %d légèrement blessés !\n",min_year,min);
        printf("La pire année est l'année %d avec %d légèrement blessés !\n",max_year,max);
    }


}
