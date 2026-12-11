#include <stdlib.h>   
#include <stdio.h>
#include "age_data.h"

void show(int a,int val1,int val2,int val3,int nb_vic){      // Affichage du tableau en pourcentage ( pourcentage dans chaque catégorie + nb victim)
	printf("%3d  |   %3d    |   %3d    |   %3d    |          |     %6d      \n", a,val1,val2,val3,nb_vic);
}
   
                                                    

void makePercent(Age* list,int option){ // création des valeurs pourcentages à insérer dans le tableau
	if(option==0){// cas "tout" donc appel le cas que user_type et cas que gender
      	makePercent(list,1);
      	makePercent(list,2);
      } 

	else if(option==1){ // cas que ut
      	printf("AGE  |CONDUCTEUR|PASSAGERS |PIETONS   |          |NB VICTIMES\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=0;
                  int c=list->data[0][1]+list->data[0][2]+list->data[0][0];    //somme des conducteurs pour calculer le nb tot de conducteurs de l'age a
                  int pa=list->data[1][1]+list->data[1][2]+list->data[1][0];
                  int pi=list->data[2][1]+list->data[2][2]+list->data[2][0];
                  for(int i=0;i<3;i++){                                    //calcul nb total de victimes
                        for(int j=0;j<3;j++){
                               percent+=list->data[i][j];
                        }
                  }
			if(percent ==0){      //vérification nb victime non nul
                    show(a,0,0,0,0);
                  }
                  

                  c=(c*100)/percent; //conversion du nm de victime conducteur en pourcent     
                  c=(int)c;
                  pa=(pa*100)/percent;  //idem pour les passagers
                  pa=(int)pa;
                  pi=(pi*100)/percent;  //idem pour les pietons
                  pi=(int)pi;
                  if (a != 255) {
                  	show(a,c,pa,pi,percent);
                  }
			
                  list=list->next;
      	}     
      }


      else if (option==2){ // cas que gender
            printf("AGE  |INCONNU   |  HOMME   |FEMME     |          |NB VICTIMES\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=0;
                  int nr=list->data[0][0]+list->data[1][0]+list->data[2][0];   
                  int h=list->data[1][1]+list->data[0][1]+list->data[2][1];
                  int f=list->data[2][2]+list->data[1][2]+list->data[0][2];
                  for(int i=0;i<3;i++){
                        for(int j=0;j<3;j++){
                               percent+=list->data[i][j];
                        }
                  }
			if(percent ==0){  
                    show(a,0,0,0,0);
                  }
                  

                  nr=(nr*100)/percent; //conversion du nm de victime non relevé en pourcent     
                  nr=(int)(nr);
                  h=(h*100)/percent;  //idem pour les hommes
                  h=(int)(h);
                  f=(f*100)/percent;  //idem pour les femmes
                  f=(int)(f);
                  if (a != 255) {
                  	show(a,nr,h,f,percent);
                  }
                  
                  list=list->next;
            }
        }

      else if(option==31){  // cas mélange de tableaux    ici que homme
            printf("              POURCENTAGES DES HOMMES\n");
            printf("AGE  |CONDUCTEUR|PASSAGERS |PIETONS   |          |NB VICTIMES\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=list->data[1][1]+list->data[0][1]+list->data[2][1];
                  if(percent ==0){
                    show(a,0,0,0,0);
                  }
                  else{
                  	int c= list->data[0][1];
                  	int pa=list->data[1][1];
                  	int pi=list->data[2][1];
                  


                  	c=(c*100)/percent; //conversion du nm de victime conducteur en pourcent     
                  	c=(int)(c);
                  	pa=(pa*100)/percent;  //idem pour les passagers
                  	pa=(int)(pa);
                  	pi=(pi*100)/percent;  //idem pour les pietons
                  	pi=(int)(pi);
                  	if (a != 255) {
                  		show(a,c,pa,pi,percent);
                  	}
                  }


                  list=list->next;

            }
      }      




      else if(option==32){  // cas mélange de tableaux    ici que femme
            printf("              POURCENTAGES DES FEMMES\n");
            printf("AGE  |CONDUCTEUR|PASSAGERS |PIETONS   |          |NB VICTIMES\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=list->data[1][2]+list->data[0][2]+list->data[2][2];
                  if(percent ==0){
                    show(a,0,0,0,0);
                  }
                  else{
                  	int c= list->data[0][2];
                  	int pa=list->data[1][2];
                  	int pi=list->data[2][2];

                    	c=(c*100)/percent; //conversion du nm de victime conducteur en pourcent     
                  	c=(int)(c);
                    	pa=(pa*100)/percent;  //idem pour les passagers
                    	pa=(int)(pa);
                    	pi=(pi*100)/percent;  //idem pour les pietons
                    	pi=(int)(pi);
                    	if (a != 255) {
                  		show(a,c,pa,pi,percent);
                    	}
      		}

                  list=list->next;

            }
      }      


     else if(option==33){  // cas mélange de tableaux    ici que autre genre
            printf("             POURCENTAGES DES NON RENSIGNES\n");
            printf("AGE  |CONDUCTEUR|PASSAGERS |PIETONS   |          |NB VICTIMES\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=list->data[1][0]+list->data[0][0]+list->data[2][0];
                  if(percent ==0){
                    show(a,0,0,0,0);
                  }
                  else{
                  int c= list->data[0][0];
                  int pa=list->data[1][0];
                  int pi=list->data[2][0];

                  c=(c*100)/percent; //conversion du nm de victime conducteur en pourcent     
                  c=(int)(c);
                  pa=(pa*100)/percent;  //idem pour les passagers
                  pa=(int)(pa);
                  pi=(pi*100)/percent;  //idem pour les pietons
                  pi=(int)(pi);
                  if (a != 255) {
                      show(a,c,pa,pi,percent);
                    }
                  }

                  list=list->next;

            }
      }      



      else if(option==34){  // cas mélange de tableaux    ici que conducteur
            printf("              POURCENTAGES DES CONDUCTEURS\n");
            printf("AGE  |INCONNU   |  HOMME   |FEMME     |          |NB VICTIMES\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=list->data[0][2]+list->data[0][1]+list->data[0][0];
                  if(percent ==0){
                    show(a,0,0,0,0);
                  }
                  
                  else{
                  	int nr= list->data[0][0];
                  	int h=list->data[0][1];
                    	int f=list->data[0][2];

                    	nr=(nr*100)/percent; //conversion du nm de victime conducteur en pourcent     
                    	nr=(int)(nr);
                    	h=(h*100)/percent;  //idem pour les passagers
                    	h=(int)(h);
                    	f=(f*100)/percent;  //idem pour les pietons
                    	f=(int)(f);
                    	if (a != 255) {
                  		show(a,nr,h,f,percent);
                    	}
                  }


                  list=list->next;

            }
      }      


      else if(option==35){  // cas mélange de tableaux    ici que passager
            printf("              POURCENTAGES DES PASSAGERS\n");
            printf("AGE  |INCONNU   |  HOMME   |FEMME     |          |NB VICTIMES\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=list->data[1][2]+list->data[1][1]+list->data[1][0];
                  if(percent ==0){
                    show(a,0,0,0,0);
                  }
                  
                  else{
                  	int nr= list->data[1][0];
                  	int h=list->data[1][1];
                  	int f=list->data[1][2];

            		nr=(nr*100)/percent; //conversion du nm de victime conducteur en pourcent     
                  	nr=(int)(nr);
                  	h=(h*100)/percent;  //idem pour les passagers
                  	h=(int)(h);
                  	f=(f*100)/percent;  //idem pour les pietons
                  	f=(int)(f);
                  	if (a != 255) {
                      		show(a,nr,h,f,percent);
                    	}
                  }


                  list=list->next;

            }
      }      



      else if(option==36){  // cas mélange de tableaux    ici que piéton
            printf("              POURCENTAGES DES PIETONS\n");
            printf("AGE  |INCONNU   |  HOMME   |FEMME     |          |NB VICTIMES\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=list->data[2][2]+list->data[2][1]+list->data[2][0];
                  if(percent ==0){
                    show(a,0,0,0,0);
                  }
                  
                  else{
                  	int nr= list->data[2][0];
                  	int h=list->data[2][1];
                  	int f=list->data[2][2];

                 		nr=(nr*100)/percent; //conversion du nm de victime conducteur en pourcent     
                  	nr=(int)(nr);
                  	h=(h*100)/percent;  //idem pour les passagers
                  	h=(int)(h);
                  	f=(f*100)/percent;  //idem pour les pietons
                  	f=(int)(f);
                  	if (a != 255) {
                      		show(a,nr,h,f,percent);
                    	}
                  }


                  list=list->next;

            }
      }      


      else{
            printf("Option inconnue(%d)",option);
      }
      
}























































