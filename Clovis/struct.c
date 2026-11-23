struct LinkVictim {
    int type;
    int gender;
    int age;
    int gravity;
    struct LinkVictim* nextvictim;
};
typedef struct LinkVictim LinkVictim;

struct LinkVehicule {
    int vehicule_id;
    int purpose;
    struct LinkVehicule* nextvehivule;
    LinkVictime* victim;
};
typedef struct LinkVehicule LinkVehicule;

struct TreeAVL {
    int key;
    LinkVehicule* vehicule;
    struct TreeAVL* nleft;
    struct TreeAVL* nright;
};
typedef struct TreeAVL TreeAVL;