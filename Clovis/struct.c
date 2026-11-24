struct Victim {
    uint8_t user_type;
    uint8_t gender;
    uint8_t age;
    uint8_t severity;
    struct Victim* next;
};
typedef struct Victim Victim;

struct Vehicle {
    int32_t vehicle_id;
    int8_t purpose;
    struct Vehicle* next;
    Victim* victims;
};
typedef struct Vehicle Vehicle;

struct AVLNode {
    uint64_t key;
    Vehicle* vehicles;
    int height;
    struct TreeAVL* left;
    struct TreeAVL* right;
};
typedef struct AVLNode AVLNode;
