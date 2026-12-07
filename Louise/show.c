#include <stdlib.h>   
#include <stdio.h>
#include "age_data.h"

void show(int a,int val1,int val2,int val3){
      printf("%d   |   %d  %   |   %d  %   |   %d  %\n", a,val1,val2,val3);
}
   
                                                    

int makePercent(Age* list,int case){ // doit appeler fonction creer barre

   if(case==0){// cas "tout" donc faire un cas que gender et un cas que user_type
         makePercent(list,1);
         makePercent(list,2);
      } 

    if(case==1){ // cas que ut
            printf("AGE|     CONDUCTEUR   |   PASSAGERS   |   PIETONS\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=0;
                  int c=list->data[0][1]+list->data[0][2]+list->data[0][0];
                  pa=list->data[1][1]+list->data[1][2]+list->data[1][0];
                  pi=list->data[2][1]+list->data[2][2]+list->data[2][0];
                  for(int i=0;i<3;i++){
                        for(int j=0;j<3;j++){
                               percent+=list->data[i][j];
                        }
                  }

                  

                  c=(c*100)/percent; //conversion du nm de victime conducteur en pourcent     
                  c=(int)(c);
                  pa=(pa*100)/percent;  //idem pour les passagers
                  pa=(int)(pa);
                  pi=(pi*100)/percent;  //idem pour les pietons
                  pi=(int)(pi);
                  show(a,c,pa,pi);

                  list=list->next;
            }     
      }


      if (case==2){ // cas que gender
            printf("AGE|     INCONNU   |   HOMME   |   FEMME\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=0;
                  int nr=list->data[0][0]+list->data[1][0]+list->data[2][0];   //somme des nr pour calculer le nb tot de nr de l'age a
                  h=list->data[1][1]+list->data[0][1]+list->data[2][1];
                  f=list->data[2][2]+list->data[1][2]+list->data[0][2];
                  for(int i=0;i<3;i++){
                        for(int j=0;j<3;j++){
                               percent+=list->data[i][j];
                        }
                  }

                  

                  nr=(nr*100)/percent; //conversion du nm de victime conducteur en pourcent     
                  nr=(int)(nr);
                  h=(h*100)/percent;  //idem pour les passagers
                  h=(int)(h);
                  f=(f*100)/percent;  //idem pour les pietons
                  f=(int)(f);
                  show(a,nr,h,f);
                  
                  list=list->next;
            }
        }

      if(case==31){  // cas mélange de tableaux    ici que homme
            printf("AGE|     CONDUCTEUR   |   PASSAGERS   |   PIETONS\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=list->data[1][1]+list->data[0][1]+list->data[2][1];
                  int c= list->data[0][1];
                  int pa=list->data[1][1];
                  int pi=list->data[2][1];

                  c=(c*100)/percent; //conversion du nm de victime conducteur en pourcent     
                  c=(int)(c);
                  pa=(pa*100)/percent;  //idem pour les passagers
                  pa=(int)(pa);
                  pi=(pi*100)/percent;  //idem pour les pietons
                  pi=(int)(pi);
                  show(a,c,pa,pi);


                  list=list->next;

            }
      }      




      if(case==32){  // cas mélange de tableaux    ici que femme
            printf("AGE|     CONDUCTEUR   |   PASSAGERS   |   PIETONS\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=list->data[1][2]+list->data[0][2]+list->data[2][2];
                  int c= list->data[0][2];
                  int pa=list->data[1][2];
                  int pi=list->data[2][2];

                  c=(c*100)/percent; //conversion du nm de victime conducteur en pourcent     
                  c=(int)(c);
                  pa=(pa*100)/percent;  //idem pour les passagers
                  pa=(int)(pa);
                  pi=(pi*100)/percent;  //idem pour les pietons
                  pi=(int)(pi);
                  show(a,c,pa,pi);


                  list=list->next;

            }
      }      


      if(case==33){  // cas mélange de tableaux    ici que autre genre
            printf("AGE|     CONDUCTEUR   |   PASSAGERS   |   PIETONS\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=list->data[1][0]+list->data[0][0]+list->data[2][0];
                  int c= list->data[0][0];
                  int pa=list->data[1][0];
                  int pi=list->data[2][0];

                  c=(c*100)/percent; //conversion du nm de victime conducteur en pourcent     
                  c=(int)(c);
                  pa=(pa*100)/percent;  //idem pour les passagers
                  pa=(int)(pa);
                  pi=(pi*100)/percent;  //idem pour les pietons
                  pi=(int)(pi);
                  show(a,c,pa,pi);


                  list=list->next;

            }
      }      



      if(case==34){  // cas mélange de tableaux    ici que conducteur
            printf("AGE|     INCONNU   |   HOMME   |   FEMME\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=list->data[0][2]+list->data[0][1]+list->data[0][0];
                  int nr= list->data[0][0];
                  int h=list->data[0][1];
                  int f=list->data[0][2];

                 nr=(nr*100)/percent; //conversion du nm de victime conducteur en pourcent     
                  nr=(int)(nr);
                  h=(h*100)/percent;  //idem pour les passagers
                  h=(int)(h);
                  f=(f*100)/percent;  //idem pour les pietons
                  f=(int)(f);
                  show(a,nr,h,f);


                  list=list->next;

            }
      }      


      if(case==35){  // cas mélange de tableaux    ici que passager
            printf("AGE|     INCONNU   |   HOMME   |   FEMME\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=list->data[1][2]+list->data[1][1]+list->data[1][0];
                  int nr= list->data[1][0];
                  int h=list->data[1][1];
                  int f=list->data[1][2];

                 nr=(nr*100)/percent; //conversion du nm de victime conducteur en pourcent     
                  nr=(int)(nr);
                  h=(h*100)/percent;  //idem pour les passagers
                  h=(int)(h);
                  f=(f*100)/percent;  //idem pour les pietons
                  f=(int)(f);
                  show(a,nr,h,f);


                  list=list->next;

            }
      }      



      if(case==36){  // cas mélange de tableaux    ici que piéton
            printf("AGE|     INCONNU   |   HOMME   |   FEMME\n");
            while(list!=NULL){
                  int a=list->age;
                  int percent=list->data[2][2]+list->data[2][1]+list->data[2][0];
                  int nr= list->data[2][0];
                  int h=list->data[2][1];
                  int f=list->data[2][2];

                 nr=(nr*100)/percent; //conversion du nm de victime conducteur en pourcent     
                  nr=(int)(nr);
                  h=(h*100)/percent;  //idem pour les passagers
                  h=(int)(h);
                  f=(f*100)/percent;  //idem pour les pietons
                  f=(int)(f);
                  show(a,nr,h,f);


                  list=list->next;

            }
      }      


      else{
            exit(1);
      }
}
























































