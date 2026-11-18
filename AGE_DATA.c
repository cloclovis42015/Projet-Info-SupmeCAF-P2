#include <stdio.h>
#include <stdlib.h>


typedef stuct Age{     // creation de la structure du Chainon age
  int user_type;
  int gender;
  struct Age* next;
}Age;




Age* makeAge(int ut,int g){      //creation d'un chainon age
  Age* age=malloc(sizeof(Age));
  if(age==NULL){
    printf("erreur de segmentation lors de la création du chainon age");
    return-1;
  }
  age->user_type=ut;
  age->gender=g;
  age->next=NULL;
  return age;
}

Age* inserAge(Age* a;int ut,int g){     // insertion d'un chainon en fin de liste
  Age* age=makeAge(ut,g);
  while(a->next!=NULL){
    a=a->next;
  }
  a->next=age;
  return a;
  }
  
  
void show(Age* a){     // affichage de la liste
  while(a!=NULL){
    printf("%d|%d->", a->user_type,a->gender);
    a=a->next;
  }
}



int main(){
  Age* a=NULL;
  int ut=   // A FAIRE: fonction qui va chercher les user_type dans le tableau
  int g=    // A AFIRE: fonction va chercher les gender dans le tableau
  
  
  a=makeAge(ut,g);
  

  


