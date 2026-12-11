#include<stdlib.h>
#include<stdio.h>
#include<"read.h">
#include<"show.h"> 



main(){              //RAJOUTE A CELUI DE CLOVIS C'EST FAIT
	Age* a=NULL;
	int answer;

	a=read_file_AGE(argv[2]);
  printf("Quel(s) graphique(s) voulez vous? \nAfficher les pourcentages de tous les types d'usagers et genres en fonction de l'age: taper 0 \nAfficher seulement les types d'usagers: taper 1 \nAfficher seulement les genres: taper 2\n Afficher un filtre: taper 3 \nSortir du programme : taper n'importe quel caractère");  ");   // A FAIRE: trouver les autres filtres ex: que femme, ou que conducteurs")
  scanf("%d", &answer);
	if(answer==3){
			printf("Quel filtre voulez vous? \nHommes: 31 \nFemmes: 32 \nAutres: 33 \nConducteurs: 34 \nPassagers: 35 \nPiétons: 36\n");
			scanf(%d, &answer);
	}
  makePercent(a,answer);
     
return 0;
}
    


