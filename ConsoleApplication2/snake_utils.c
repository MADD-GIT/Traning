#include "snake_utils.h"
#include <conio.h>


bool SNAKE_UTILS_is_keyboard_pressed()
{
    return (bool)_kbhit();
}

char SNAKE_UTILS_get_last_pressed_key()
{
    char press = 0;

    while (SNAKE_UTILS_is_keyboard_pressed())
    {
        press = (char)_getch();
    }

    return press;
}

void SNAKE_UTILS_sleep_milliseconds(milliseconds_t milliseconds)
{
    Sleep(milliseconds);
}

int SNAKE_UTILS_go_to_xy(int x, int y)
{
    COORD crd = { .X = x, .Y = y };

    return SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), crd);
}

int SNAKE_UTILS_get_ranged_random(int min, int max)
{
    int random = rand() % (max - min) + min;
    return random;
}
