struct LinkVictim {
    int type;
    int gender;
    int age;
    int gravity;
    struct LinkVictim* nextvictim;
};
typedef struct LinkVictim LinkVictim;

struct LinkVehicle {
    int vehicle_id;
    int purpose;
    struct LinkVehicle* nextvehicle;
    LinkVictim* victim;
};
typedef struct LinkVehicle LinkVehicle;

struct TreeAVL {
    uint64_t key;
    LinkVehicle* vehicle;
    int balance;
    struct TreeAVL* nleft;
    struct TreeAVL* nright;
};
typedef struct TreeAVL TreeAVL;
