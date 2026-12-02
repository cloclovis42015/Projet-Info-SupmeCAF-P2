#include <stdio.h>
#include <stdlib.h>


typedef stuct Age{     // creation de la structure du Chainon age
  int age;
  int* user_type;
  int* gender;
  struct Age* next;
}Age;




Age* makeAge(l){      //creation d'un chainon age      l est la ligne du tableau
  int a;
  int* ut= NULL;//tableau de 3 avec case0=nb de conducteur, case1=nb de passager et case2=nb de pieton
  ut=malloc(sizeof(int)*3);
  int* g= NULL; //tableau de 3 avec case0= nb=homme, case1=nb femmes, case2=nb de non relevé,
  Age* age=malloc(sizeof(Age));
  if(age==NULL){
    printf("erreur de segmentation lors de la création du chainon age");
    return-1;
  }
  a=//fonction qui va chercher les ages                              A FAIRE!!! Creation de ces fonctions
  ut= //fonction  qui chercher les user_type    (if ut du tab=1, ut[0]=1, if ut du tab=2, ut[1]=1, if ut du tab=3, ut[2]=1)     sin rien, mettre ut[i]=0
  g=//fonction qui va chercher les gender     (m^ principe qu'au dessus environ)               de la meme ligne du tableau 
  age->user_type=ut;
  age->gender=g;
  age->next=NULL;
  l++;
  return age;
}

Age* inserAge(Age* a,int ut,int g){     // insertion d'un chainon en fin de liste
  Age* age=makeAge(l);
  while(a->next!=NULL){
    if(a->age==age->age){
        for(int i=0; i<3;i++){
          if(age->user_type[i]==1){
              a->user_type++;
          }
          if(age->gender==1){
            a->gender++;
          }
        return a;
        }
    a=a->next;
    
  }
  a->next=age;
  return a;
  }


// CREER UNE FONCTION NOMBRE MAX DE VICTIMES POUR LE GRAPHIQUE    (int nb_victim=list->user_type[0]+list->user_type[1]+list->user_type[2]+1;  // nb de victime de l'age a +1)



  
main(){     // affichage de la liste A RECTIFIER pour afficher sous forme de graphique
	Age* a=NULL;


	int answer;
  printf("Quel(s) graphique(s) voulez vous? \nAfficher les pourcentages de tous les types d'usagers et genres en fonction de l'age: taper 0 \nAfficher seulement les types d'usagers: taper 1 \nAfficher seulement les genres: taper 2\n Afficher un filtre: taper 3 \nSortir du programme : taper n'importe quel caractère");  ");   // A FAIRE: trouver les autres filtres ex: que femme, ou que conducteurs")
  scanf("%d", &answer);
	if(answer==3){
			printf("Quel filtre voulez vous? \nHommes: 31 \nFemmes: 32 \nAutres: 33 \nConducteurs: 34 \nPassagers: 35 \nPiétons: 36\n");
			scanf(%d, &answer);
	}
  makePercent(a,answer);
     

}
    


int main(){
  Age* a=NULL;

  
  
  a=makeAge(ut,g);
  

  


