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



  
void show(Age* a){     // affichage de la liste A RECTIFIER pour afficher sous forme de graphique
  int answer;
  printf("Quels graphiques voulez vous? \nafficher les graphiques de tous les types d'usagers et genres: taper 1 ...");   // A FAIRE: trouver les autres filtres ex: que femme, ou que conducteurs")
  scanf("%d", &answer);
  if(answer==1){
    while(a!=NULL){  // A FAIRE appeler les fonction graphique
      printf("age de la victime:%d",a->age)  // affichage des ages 
      printf("\nnb de conducteurs:%d \nnb de passagers:%d \nnb de pietons:%d", a->user_type[0],a->user_type[1],a->user_type[2]);  //affichage des user type
      printf("\nnb d'hommes:%d \nnb de femmes:%d \nnb de non renseignés:%d", a->gender[0],a->gender[1],a->gender[]); //affichage des gender
      a=a->next;

      // APPELLER FONCTION GRAPH TQ GRAPH(Age* list, int case)  avec case==answer
  }
  // if(answer== ...)
}
    


int main(){
  Age* a=NULL;

  
  
  a=makeAge(ut,g);
  

  


