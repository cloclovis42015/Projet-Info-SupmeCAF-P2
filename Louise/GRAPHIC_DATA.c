#include <stdlib.h>   /

void show(int a,int val1,int val2,int val3){
      printf("%d   |   %d  %   |   %d  %   |   %d  %\n", a,val1,val2,val3);
}
   
                                                    

int makePercent(Age* list,int case){ // doit appeler fonction creer barre

   if(case==0){// cas "tout" donc faire un cas que gender et un cas que user_type
         makePercent(list,1);
         makePercent(list,2);
      } 

    if (case==1){ // cas que ut
            printf("AGE|     CONDUCTEUR   |   PASSAGERS   |   PIETONS\n");
            while(list!=NULL){
                  float a=list->age*1.0;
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
                  float a=list->age*1.0;
                  float* g=list->gender;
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

      if(case==31){  // cas mélange de tableaux      ici homme conducteur  donc nb_vic_max= nombre max de victimes hommes pour un age et dedans on cherche le nb de conducteurs
            while(list!=NULL){
                  float a=list->age*1.0;
                  float* ut=list->user_type;
                  float* g=list->gender;
                  a=(a*920)/121+20;

                  // il faut une fonction spéciale pour le mélange de tableaux sinon il y a un bordel avec les 3 couleurs. on peut limite le mettre dans cette fonction.
                  // il faudra 9 cas mélanges: HC,FC,AC,  HPa,FPa,APa, HPi,FPi,APi
                  






