#include <stdio.h>
#include <stdlib.h>
#include "age_data.h"



Age* makeAge(int age,int ut,int g){      //creation d'un chainon age      
	Age* a=NULL;
	a=malloc(sizeof(Age));
	if(a==NULL){
		printf("erreur de segmentation lors de la création du chainon age\n");
	    exit (1);
	}
	int** val= NULL;     //allocation du tableau de la structure d'un chainon
	val=calloc(3,sizeof(int*));
	if(val==NULL){
	  printf("erreur de segmentation lors de la création des data de la struct\n");
	    exit (1);
	}
 	for (int i = 0; i < 3; i++) {
          val[i] = malloc(sizeof(int) * 3);
          if(val[i]==NULL){
            printf("erreur de segmentation lors de la création des data de la struct\n");
	    exit (1);
	}
          for (int j = 0; j < 3; j++) {
            val[i][j] = 0;
          }
        }
        a->data = val;
 		a->next=NULL;
		a->age=age;
	
		// ut : 0 = conducteur, 1 = passager, 2 = piéton
        // g  : 0 = non renseigné / autre, 1 = homme, 2 = femme
        if (ut >= 0 && ut < 3 && g >= 0 && g < 3) {  //placement du user_type/gender dans la bonne case du tableau double
          a->data[ut][g] = 1;
        }
	
  return a;
}

Age* inserAge(Age* a,int age,int ut,int g){     // insertion d'un chainon  en triant
        Age* new_age=makeAge(age,ut,g);
	if(a==NULL || new_age->age <a->age){
		new_age->next=a;
		return new_age;
  	}
	
                 
	Age* curr = a;
	while(curr !=NULL){       //vérification de la place du nouveau chainon à chaque chainon de la liste
    	if(curr->age==new_age->age){   // si age egaux entre le nouveau chainon et un des ages déja renrtés dans la liste, on additionne les valeurs de data du chainon avec celles de l'age commun
        	for(int i=0; i<3;i++){
	      		for(int j=0;j<3;j++){
             		curr->data[i][j]+=new_age->data[i][j];
         		}
            }
            // Libération de new_age (et son tableau data) car il ne sera pas inséré
            for (int i = 0; i < 3; i++) {
                free(new_age->data[i]);
            }
            free(new_age->data);
            free(new_age);
            return a;
	    }
	    
     	  
		
	  if(curr->next == NULL ||curr->next->age > new_age->age){   //insertion apres si on est en fin de liste ou avant un âge plus grand
	      
	      new_age->next=curr->next;
	      curr->next=new_age;
	      return a;
	    }
	
    	curr=curr->next;
  	}
				
	
	return a;
}


void freeData(int** data) {
    if (data == NULL) {
        return;
    }
    for (int i = 0; i < 3; i++) {
        free(data[i]);
    }
    free(data);
}





void freeAge(Age* a){
  Age* curr= a;
    while(curr!= NULL) { //On parcourt la liste de victimes et tant qu'elle n'est pas nulle, on libère un par un les victimes
        a = a->next;
		freeData(curr->data);
        free(curr);
        curr = a;
    }
}




/*
if(answer!=0 || answer!=1 || answer!=2 || answer!=30 || answer!=31 || answer!=32 || answer!=33 || answer!=34 || answer!=35 || answer!=36){
	i=0;
	freeAge(age);  //vide la liste
	exit(1);
}
 */ 


