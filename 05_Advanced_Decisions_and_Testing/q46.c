/* Unit 05 - Q46 (c-u5-46): Robot motion permit */
#include <stdio.h>

int main(void) {
    char mode = '\0';
    int calibrated = 0;
    int obstacle_cm = 0;
    int tilt_deg = 0;
    int load_kg = 0;
    int speed = 0;
    int max_load = 0;
    int max_speed = 0;

    if (scanf(" %c %d %d %d %d %d",
              &mode, &calibrated, &obstacle_cm, &tilt_deg, &load_kg, &speed) != 6) {
        return 1;
    }

    if ((mode != 'A' && mode != 'M') ||
        (calibrated != 0 && calibrated != 1) ||
        obstacle_cm < 0 || obstacle_cm > 500 ||
        tilt_deg < -90 || tilt_deg > 90 ||
        load_kg < 0 || load_kg > 50 ||
        speed < 0 || speed > 100) {
        printf("INVALID\n");
    }
    else if (calibrated == 0) {
        printf("CALIBRATE\n");
    }
    else if (obstacle_cm < 20) {
        printf("STOP\n");
    }
    else if (tilt_deg < -15 || tilt_deg > 15) {
        printf("UNSAFE_TILT\n");
    }
    else {
        max_load = (mode == 'A') ? 20 : 35;
        max_speed = (mode == 'A') ? 60 : 80;

        if (load_kg > max_load || speed > max_speed) {
            printf("LIMIT\n");
        }
        else {
            printf("MOVE\n");
        }
    }

    return 0;
}
