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
 	val=calloc(sizeof(3,sizeof(int));//tableau de 3 par 3   colonne: ut, ligne: genre
	for(int i=0;i<3;i++){
		val[i]=NULL;
		val[i]=malloc(sizeof(int)*3);  
 	if(age==NULL){
		printf("erreur de segmentation lors de la création du chainon age");
	    exit 1;
  	}
	a->age=age;
		
	if(ut==0){            //conducteur non relevé 
		if(g==0){
		  val[0][0]=1;
		}
	}

	if(ut==0){     //conducteur homme
		if(g==1){
		  val[0][1]=1;
		}
	}

	if(ut==3){    //conducteur femme
		if(g==2){
		  val[0][2]=1;
		}
	}

	if(ut==1){      //passager non relevé
		if(g==0){
		  val[1][0]=1;
		}
	}


	if(ut==1){     //passager homme
		if(g==1){
		  val[1][1]=1;
		}
	}

	if(ut==1){     //passagerfemme
		if(g==3){
		  val[1][2]=1;
		}
	}

		
	if(ut==2){     //piéton non relevé
		if(g==0){
		  val[2][0]=1;
		}
	}


	if(ut==2){    // piéton homme
		if(g==1){
		  val[2][1]=1;
		}
	}

	if(ut==2){   //pieton femme
		if(g==2){
		  val[2][2]=1;
		}
	}


		
			
  age->next=NULL;
  l++;
  return age;
}

Age* inserAge(Age* a,int age,int ut,int g){     // insertion d'un chainon en fin de liste
  Age* age=makeAge(age,ut,g);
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
  

  


