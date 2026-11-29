#include <stdio.h>
#include <stdlib.h>
#include "struct.h"

AVLNode* read_file(const char* name) {
    FILE* f = fopen(name,"r");
    if (f == NULL) {
        printf("Erreur lecture fichier\n");
        exit(1);
    }

    AVLNode* root = NULL;
    unsigned int year;
    unsigned int collision_id;
    unsigned int vehicle_id;
    unsigned int location;
    unsigned int user_type;
    unsigned int severity;
    unsigned int gender;
    unsigned int birth_year;
    int purpose;
    int n;

    fscanf(f, "%*[^\n]\n");

    while ((n = fscanf(f,"%u;%u;%u;%u;%u;%u;%u;%u;%d",&year,&collision_id,&vehicle_id,&location,&user_type,&severity,&gender,&birth_year,&purpose)) == 9) {
        uint64_t key = (uint64_t)year * (uint64_t)100000000 + (uint64_t)collision_id;
        root = insertion(root,key);
        AVLNode* accident = search(root,key);
        int age = (int)year - (int)birth_year;
        if (age < 0 || age > 120) {
            age = 255; //255 réserver aux âges non conforme
        }
        if (gender != 1 && gender != 2) {
            gender = 0;
        }
        add_vehicle_victim(accident, (uint32_t)vehicle_id, (int8_t)purpose, (uint8_t)user_type, (uint8_t)gender, (uint8_t)age, (uint8_t)severity);

    }

    if (n != EOF) {
        printf("Erreur de lecture fichier\n");
        exit(1);
    }
    fclose(f);
    return root;
}