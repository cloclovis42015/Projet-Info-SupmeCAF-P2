#include <stdio.h>
#include <stdlib.h>

typedef struct Age{     // creation de la structure du Chainon age
  	int age;
	  int** data;
	  struct Age* next;
}Age;




Age* makeAge(int age,int ut,int g){      //creation d'un chainon age      l est la ligne du tableau
	Age* a=NULL;
	a=malloc(sizeof(Age));
	int** val= NULL; 
 	val=calloc(sizeof(3,sizeof(int));//tableau de 3 par 3
	for(int i=0;i<3;i++){
		val[i]=NULL;
		val[i]=malloc(sizeof(int)*3);
 	if(age==NULL){
		printf("erreur de segmentation lors de la création du chainon age");
	    exit 1;
  	}
	a->age=age;
		
	if(ut==0){            //homme conducteur
		if(g==0){
		  val[0][0]=1;
		}
	}

	if(ut==0){     //homme passager
		if(g==1){
		  val[0][0]=1;
		}
	}

	if(ut==0){    //homme pietons
		if(g==2){
		  val[0][0]=1;
		}
	}

	if(ut==1){      //femme conductrice
		if(g==0){
		  val[0][0]=1;
		}
	}


	if(ut==1){     //femme passagère
		if(g==1){
		  val[0][0]=1;
		}
	}

	if(ut==1){     //femme piétonne
		if(g==2){
		  val[0][0]=1;
		}
	}

		
	if(ut==2){     // non reseigné conducteur
		if(g==0){
		  val[0][0]=1;
		}
	}


	if(ut==2){    // non renseigné passager
		if(g==1){
		  val[0][0]=1;
		}
	}

	if(ut==2){   //non renseigné pieton
		if(g==2){
		  val[0][0]=1;
		}
	}


		
			
  age->next=NULL;
  l++;
  return age;
}

Age* inserAge(Age* a,int ut,int g){     // insertion d'un chainon en fin de liste
  Age* age=makeAge(l);
  while(a->next!=NULL){
    if(a->age==age->age){
        for(int i=0; i<3;i++){
			for(int j=0;j<3;j++){
          		if(age->data[i][j]==1){
              		a->date[i][j]++;
         		 }
          	}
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
  

  


