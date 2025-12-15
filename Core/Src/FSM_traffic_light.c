#include "main.h"
#include "FSM_traffic_light.h"

int modify_red_timer;
int modify_yellow_timer;
int modify_green_timer;

void FSM_TL_control_run(void)
{
    switch (mode)
    {

    case INIT:
        mode = MODE_1;
        TL_status = INIT;
        break;

    case MODE_1:

        if (isButton0Pressed())
        {
            mode = MODE_2;
            TL_status = MODIFY_RED;

            reset_All_Led();

            setTimer(8, 250);
            setTimer(9, 250);

            modify_red_timer = red_timer;
        }
        break;

    case MODE_2:

        if (isButton1Pressed())
        {
            modify_red_timer++;
            if (modify_red_timer > 99)
                modify_red_timer = 1;
        }

        if (isButton0Pressed())
        {
            mode = MODE_3;
            TL_status = MODIFY_YELLOW;

            reset_All_Led();

            setTimer(8, 250);
            setTimer(9, 250);

            modify_yellow_timer = yellow_timer;
        }
        break;

    case MODE_3:

        if (isButton1Pressed())
        {
            modify_yellow_timer++;
            if (modify_yellow_timer > 99)
                modify_yellow_timer = 1;
        }


        if (isButton0Pressed())
        {
            mode = MODE_4;
            TL_status = MODIFY_GREEN;

            reset_All_Led();

            setTimer(8, 250);
            setTimer(9, 250);

            modify_green_timer = green_timer;
        }
        break;

    case MODE_4:

        if (isButton1Pressed())
        {
            modify_green_timer++;
            if (modify_green_timer > 99)
                modify_green_timer = 1;
        }

        if (isButton0Pressed())
        {

            red_timer    = modify_red_timer;
            yellow_timer = modify_yellow_timer;
            green_timer  = modify_green_timer;


            if (red_timer < green_timer + yellow_timer)
            {
                red_timer = green_timer + yellow_timer;
            }

            if (red_timer > 99 || yellow_timer > green_timer)
            {
                red_timer    = 5;
                yellow_timer = 2;
                green_timer  = 3;
            }

            TL_status = INIT;
            mode = MODE_1;
        }
        break;

    default:
        break;
    }
}
