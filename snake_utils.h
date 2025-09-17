#ifndef __SNAKE_UTILS_H__
#define __SNAKE_UTILS_H__

#include <Windows.h>
#include <stdbool.h>

typedef DWORD milliseconds_t;

bool SNAKE_UTILS_is_keyboard_pressed();

/*****************************************\
* @brief return the last char pressed
*
* @return the last char pressed
\*****************************************/
char SNAKE_UTILS_get_last_pressed_key();

void SNAKE_UTILS_sleep_milliseconds(milliseconds_t milliseconds);

int SNAKE_UTILS_go_to_xy(int x, int y);

int SNAKE_UTILS_get_ranged_random(int min, int max);

#endif /* __SNAKE_UTILS_H__ */