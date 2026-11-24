#include <graphics.h>    // A INSTALLER SUR PC

//xmin: 0 en a droite, xmax 1920 à gauche et ymin 0 en haut et 1080 en bas


//fonction creer axe entre 20 et 1060
//fonction creer barre de 10 séparéées de 5






int makeAbs(Age* list,int case){ // doit appeler fonction creer barre

   if(case==0) // cas "tout" donc faire un cas que gender et un cas que user_type
   while(list!=NULL){
      float a=list->age*1.0;
      a=(a*100)/120;  // pourcentage de l'age pour le placer dans le tableau  arrondir au dessus
      









int main() {
   int gd = DETECT, gm;
   initgraph(&gd, &gm, "X:\\TC\\BGI");  //fonction permettant d'initialiser le pilote graphique, &gd gere le pilore graphique, &gm gere le mode, dernier paramètre gere où trouver les fichiers du pilote graphiques du systeme

   /*settextstyle(BOLD_FONT,HORIZ_DIR,2);
   outtextxy(275,0,"BAR GRAPH");*/

   setlinestyle(SOLID_LINE,0,2);  //style des lignes ici trait plein, parametre special pour motif personnalisé, epaisseur du trait
   /* Draw X and Y Axis */
   line(90,410,90,50);  //trace un les axes x et y avec line(x1,y1,x2,y2)    ordonnee
   line(90,410,590,410); // abscisse
   line(85,60,90,50);    // formation des fleches
   line(95,60,90,50);
   line(585,405,590,410);
   line(585,415,590,410);

   outtextxy(65,60,"Y");
   outtextxy(570,420,"X");
   outtextxy(70,415,"O");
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
