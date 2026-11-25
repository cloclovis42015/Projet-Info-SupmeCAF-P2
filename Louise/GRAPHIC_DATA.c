#include <graphics.h>    // A INSTALLER SUR PC
//xmin: 0 en a droite, xmax 1920 à gauche et ymin 0 en haut et 1080 en bas

void makeAxis(){
      setlinestyle(SOLID_LINE,0,2);  //style des lignes ici trait plein, parametre special pour motif personnalisé, epaisseur du trait            ici creation graph des ut
   /* Draw X and Y Axis */
   line(20,1060,20,20);  //trace un les axes x et y avec line(x1,y1,x2,y2)    ordonnee
   line(20,1060,940,1080); // abscisse
   line(15,30,20,20);    // formation des fleches
   line(25,30,20,20);
   line(935,1895,940,1900);
   line(935,1905,940,1900);
   
   outtextxy(10,540,"%");  //écrit le nom des axes
   outtextxy(460,1910,"Age");
   outtextxy(460,10,"Pourcentage de l'age en fonction du type de la victime");   

   setlinestyle(SOLID_LINE,0,2);  //creation  graph des gender
   /* Draw X and Y Axis */
   line(980,1060,20,20);  //trace un les axes x et y avec line(x1,y1,x2,y2)    ordonnee
   line(980,1060,940,1080); // abscisse
   line(975,30,20,20);    // formation des fleches
   line(985,30,20,20);
   line(1055,1895,1060,1900);
   line(1055,1905,1060,1900);
   
   outtextxy(10,540,"%");  //écrit le nom des axes
   outtextxy(460,1910,"Age");   
   outtextxy(460,10,"Pourcentage de l'age en fonction du genre de la victime"); 
}
   
                                                    
void makeBarut(int age, int val0,int val1, int val2){    //fonction creer barre de 10 séparéées de 5 pour x debut à x=20, fin à x=1060.  pour y, min=1900, max=20
   setfillstyle(SOLID_FILL, CYAN);  //conducteurs et hommes en bleu
   bar(age+5,1900-val[0],age+10,1900);   //trace les barres bar(x1,y1,x2,y2)

   setfillstyle(SOLID_FILL, MAGENTA);  //passagers et femmes en magenta
   bar(age+5,val[0]-val[1],age+10,val[0]);   
   
   setfillstyle(SOLID_FILL, YELLOW);  //pietons et non identifies en jaune
   bar(age+5,val[1]-val[2],age+10,val[1]);


int makeAbs(Age* list,int case,int nb_vic_max){ // doit appeler fonction creer barre

   if(case==0{// cas "tout" donc faire un cas que gender et un cas que user_type
         while(list!=NULL){
            float a=list->age*1.0;
            float* ut=list->user_type;
            float* g=list->gender;

            a=(a*920)/121+20;  // conversion de l'age pour le convertir en "pixel" pour le placer sur le graphique    on considere agemax= 120 ans donc on a 1an<=>20pix et 121an>=>1060pix     valeur x de l'age
            a=(int)a;
            ut[0]=(ut[0]*1900)/nb_vic_max; //conversion du nm de victime conducteur en "pixel"       valeurs y de l'age
            ut[0]=(int(ut[0]);
            ut[1]=(ut[0]*1900)/nb_vic_max+ut[0];  //idem pour les passagers
            ut[1]=(int(ut[1]);
            ut[2]=(ut[0]*1900)/nb_vic_max+ut[1];  //idem pour les pietons
            ut[2]=(int(ut[2]);
            makeBar(a,ut[0],ut[1],ut[2]);


            a=a+960;                  //graph de gender
            g[0]=(g[0]*1900)/nb_vic_max; //conversion du nm de victime conducteur en "pixel"       valeurs y de l'age
            g[0]=(int(g[0]);
            g[1]=(g[0]*1900)/nb_vic_max+g[0];  //idem pour les passagers
            g[1]=(int(g[1]);
            g[2]=(g[0]*1900)/nb_vic_max+g[1];  //idem pour les pietons
            g[2]=(int(g[2]);
            makeBar(a,g[0],g[1],g[2]);


            list=list->next;
      } 
}

      if (case==1){ // cas que ut
            while(list!=NULL){
                  float a=list->age*1.0;
                  float* ut=list->user_type;

                  a=(a*920)/121+20;  // conversion de l'age pour le convertir en "pixel" pour le placer sur le graphique    on considere agemax= 120 ans donc on a 1an<=>20pix et 121an>=>1060pix     valeur x de l'age
                  a=(int)a;
                  ut[0]=(ut[0]*1900)/nb_vic_max; //conversion du nm de victime conducteur en "pixel"       valeurs y de l'age
                  ut[0]=(int(ut[0]);
                  ut[1]=(ut[0]*1900)/nb_vic_max+ut[0];  //idem pour les passagers
                  ut[1]=(int(ut[1]);
                  ut[2]=(ut[0]*1900)/nb_vic_max+ut[1];  //idem pour les pietons
                  ut[2]=(int(ut[2]);
                  makeBar(a,ut[0],ut[1],ut[2]);

                  list=list->next;
            }     
      }


      if (case==2){ // cas que gender
            while(list!=NULL){
                  float a=list->age*1.0;
                  float* g=list->gender;
                  a=(a*920)/121+20;
                  a=a+960;                  //graph de gender
                  g[0]=(g[0]*1900)/nb_vic_max; //conversion du nm de victime conducteur en "pixel"       valeurs y de l'age
                  g[0]=(int(g[0]);
                  g[1]=(g[0]*1900)/nb_vic_max+g[0];  //idem pour les passagers
                  g[1]=(int(g[1]);
                  g[2]=(g[0]*1900)/nb_vic_max+g[1];  //idem pour les pietons
                  g[2]=(int(g[2]);
                  makeBar(a,g[0],g[1],g[2]);


                  list=list->next;
            }
        }

      if(case==3){  // cas mélange de tableaux      ici homme conducteur  donc nb_vic_max= nombre max de victimes hommes pour un age et dedans on cherche le nb de conducteurs
            while(list!=NULL){
                  float a=list->age*1.0;
                  float* ut=list->user_type;
                  float* g=list->gender;
                  a=(a*920)/121+20;
                  g[0]=(g[0]*1900)/nb_vic_max; //conversion du nm de victime conducteur en "pixel"       valeurs y de l'age
                  g[0]=(int(g[0]);
                  // il faut une fonction spéciale pour le mélange de tableaux sinon il y a un bordel avec les 3 couleurs. on peut limite le mettre dans cette fonction.
                  // il faudra 9 cas mélanges: HC,FC,AC,  HPa,FPa,APa, HPi,FPi,APi
                  




                   setfillstyle(SOLID_FILL, CYAN);  //conducteurs et hommes en bleu
                   bar(age+5,1900-val[0],age+10,1900);
                  


int main() {
   int gd = DETECT, gm;
   initgraph(&gd, &gm, "X:\\TC\\BGI");  //fonction permettant d'initialiser le pilote graphique, &gd gere le pilore graphique, &gm gere le mode, dernier paramètre gere où trouver les fichiers du pilote graphiques du systeme

   

   

   closegraph(); //décharge les pilotes graphiques
   return 0;
}
