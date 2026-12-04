#ifndef AGE_DATA_H
#define AGE_DATA_H

typedef struct Age{     // creation de la structure du Chainon age
  	int age;
	  int** data;
	  struct Age* next;
}Age;


Age* makeAge(int age,int ut,int g);
Age* inserAge(Age* a,int age,int ut,int g);

#endif

