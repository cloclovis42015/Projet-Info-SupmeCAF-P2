#ifndef DATA_AGE_H
#define DATA_AGE_H

typedef struct Age{     // creation de la structure du Chainon age
  	int age;
	  int** data;
	  struct Age* next;
}Age;


Age* makeAge(int age,int ut,int g);
Age* inserAge(Age* a,int age,int ut,int g);

#endif

