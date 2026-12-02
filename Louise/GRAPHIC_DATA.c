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
            printf("      CONDUCTEUR   |   PASSAGERS   |   PIETONS\n");
            while(list!=NULL){
                  float a=list->age*1.0;
                  float* ut=list->user_type;
                  int percent=ut[0]+ut[1]+ut[2];



                  ut[0]=(ut[0]*100)/percent; //conversion du nm de victime conducteur en pourcent     
                  ut[0]=(int)(ut[0]);
                  ut[1]=(ut[0]*100)/percent;  //idem pour les passagers
                  ut[1]=(int)(ut[1]);
                  ut[2]=(ut[0]*100)/percent;  //idem pour les pietons
                  ut[2]=(int)(ut[2]);
                  show(a,ut[0],ut[1],ut[2]);

                  list=list->next;
            }     
      }


      if (case==2){ // cas que gender
            while(list!=NULL){
                  float a=list->age*1.0;
                  float* g=list->gender;
                  int percent=g[0]+g[1]+g[2];


                  g[0]=(g[0]*100)/percent; //conversion du nm de victime conducteur en "pixel"       valeurs y de l'age
                  g[0]=(int(g[0]);
                  g[1]=(g[0]*100)/percent;  //idem pour les passagers
                  g[1]=(int(g[1]);
                  g[2]=(g[0]*100)/percent;  //idem pour les pietons
                  g[2]=(int(g[2]);
                  show(a,g[0],g[1],g[2]);


                  list=list->next;
            }
        }

      if(case==3){  // cas mélange de tableaux      ici homme conducteur  donc nb_vic_max= nombre max de victimes hommes pour un age et dedans on cherche le nb de conducteurs
            while(list!=NULL){
                  float a=list->age*1.0;
                  float* ut=list->user_type;
                  float* g=list->gender;
                  a=(a*920)/121+20;

                  // il faut une fonction spéciale pour le mélange de tableaux sinon il y a un bordel avec les 3 couleurs. on peut limite le mettre dans cette fonction.
                  // il faudra 9 cas mélanges: HC,FC,AC,  HPa,FPa,APa, HPi,FPi,APi
                  






