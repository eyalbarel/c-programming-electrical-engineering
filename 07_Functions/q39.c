/* Unit 07 - Q39 (c-7-39): Water tank split across tank.h, tank.c, and main.c */
#include <stdio.h>

/* ===== Logical file: tank.h ===== */
#define TANK_CAPACITY 200

int add_water(int amount);
int get_water(void);

/* ===== Logical file: main.c ===== */
int main(void) {
    int added_first = add_water(150);
    int added_second = add_water(80);

    printf("Added first: %d\n", added_first);
    printf("Added second: %d\n", added_second);
    printf("Final amount: %d\n", get_water());
    return 0;
}

/* ===== Logical file: tank.c ===== */
/* Placed below main so main can only see the tank.h declarations, matching a multi-file build. */
static int water_litres = 0;

int add_water(int amount) {
    int space = TANK_CAPACITY - water_litres;
    int added = 0;

    if (amount <= 0) {
        return 0;
    }
    if (amount > space) {
        added = space;
    }
    else {
        added = amount;
    }
    water_litres += added;
    return added;
}

int get_water(void) {
    return water_litres;
}
