#include <stdio.h>
#include <stdlib.h>

typedef struct Age{     // creation de la structure du Chainon age
  	int age;
	  int** data;
	  struct Age* next;
}Age;




Age* makeAge(int age,int ut,int g){      //creation d'un chainon age      
	Age* a=NULL;
	a=malloc(sizeof(Age));
	if(a==NULL){
		printf("erreur de segmentation lors de la création du chainon age");
	    exit (1);
	}
	int** val= NULL; 
 	val=calloc(3,sizeof(int));//tableau de 3 par 3   colonne: ut, ligne: genre
	for(int i=0;i<3;i++){
		val[i]=NULL;
		val[i]=malloc(sizeof(int)*3);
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
	if(a==NULL){
		a=makeage(age,ut,g);
  	}
	
	// if make ahe vide??                 GERER LE CAS DE CREATION DU PREMIER CHAINON
	Age* age=makeAge(age,ut,g){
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
		if(a->age<age->age){




			
    a=a->next;
    
  		}
		
			
		a->next=age;
		return a;
}






  


