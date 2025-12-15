#include "global.h"

/* MODE TRAFFIC LIGHT
 * MODE : MODE_1 -> MODE_2 -> MODE_3 -> MODE 4 -> MODE_1
 */
int mode = INIT;

/* STATE OF TRAFFIC LIGHT
 * STATUS : INIT -> RED -> GREEN -> YELLOW
 */
int TL_status = INIT;

/* TIMER OF EACH TRAFFIC LIGHT */
int red_timer = 5;
int yellow_timer = 2;
int green_timer = 3;

int temp_red_timer = 5;
int temp_yellow_timer = 2;
int temp_green_timer = 3;
