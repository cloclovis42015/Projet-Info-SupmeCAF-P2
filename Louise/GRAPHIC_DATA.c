#include <graphics.h>    // A INSTALLER SUR PC
//xmin: 0 en a droite, xmax 1920 à gauche et ymin 0 en haut et 1080 en bas

void makeAxis(){
      setlinestyle(SOLID_LINE,0,2);  //style des lignes ici trait plein, parametre special pour motif personnalisé, epaisseur du trait
   /* Draw X and Y Axis */
   line(20,1060,20,20);  //trace un les axes x et y avec line(x1,y1,x2,y2)    ordonnee
   line(20,1060,1900,1080); // abscisse
   line(15,30,20,20);    // formation des fleches
   line(25,30,20,20);
   line(1055,1895,1060,1900);
   line(1055,1905,1060,1900);
   
   outtextxy(10,60,"%");  //écrire le nom des axes
   outtextxy(570,1910,"Age");
}
   
//fonction creer barre de 10 séparéées de 5 pour x debut à x=20, fin à x=1060.  pour y, min=1900, max=20
void makeBar(int age, int val0,int val1, int val2){
   setfillstyle(SOLID_FILL, CYAN);  //conducteurs et hommes en bleu
   bar(age+5,1900-val[0],age+10,1900);   //trace les barres bar(x1,y1,x2,y2)

   setfillstyle(SOLID_FILL, MAGENTA);  //passagers et femmes en magenta
   bar(age+5,val[0]-val[1],age+10,val[0]);   
   
   setfillstyle(SOLID_FILL, YELLOW);  //pietons et non identifies en jaune
   bar(age+5,val[1]-val[2],age+10,val[1]);


int makeAbs(Age* list,int case,int nb_vic_max){ // doit appeler fonction creer barre

   if(case==0) // cas "tout" donc faire un cas que gender et un cas que user_type
   while(list!=NULL){
      float a=list->age*1.0;
      float* val=list->user_type;
      a=(a*1060)/121;  // conversion de l'age pour le convertir en "pixel" pour le placer sur le graphique    on considere agemax= 120 ans donc on a 1an<=>20pix et 121an>=>1060pix     valeur x de l'age
      a=(int)a;
      val[0]=(val[0]*1900)/nb_vic_max; //conversion du nm de victime conducteur en "pixel"       valeurs y de l'age
      val[1]=(val[0]*1900)/nb_vic_max+val[0];  //idem pour les passagers
      val[2]=(val[0]*1900)/nb_vic_max+val[1];  //idem pour les pietons

      





int main() {
   int gd = DETECT, gm;
   initgraph(&gd, &gm, "X:\\TC\\BGI");  //fonction permettant d'initialiser le pilote graphique, &gd gere le pilore graphique, &gm gere le mode, dernier paramètre gere où trouver les fichiers du pilote graphiques du systeme

   /*settextstyle(BOLD_FONT,HORIZ_DIR,2);
   outtextxy(275,0,"BAR GRAPH");*/




   /* Draw bars on screen */
   setfillstyle(SOLID_FILL, CYAN);
   bar(150,80,200,410);   //trace les barres bar(x1,y1,x2,y2)
   bar(225,100,275,410);
   bar(300,120,350,410);
   bar(375,170,425,410);
   bar(450,135,500,410);

   closegraph(); //décharge les pilotes graphiques
   return 0;
}
