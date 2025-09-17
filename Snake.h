#pragma once
#pragma once
#include "Point.h"
#include <stdbool.h>

typedef enum Direction_type
{
	up,
	down,
	right,
	left
}Direction_type;
typedef struct Snake Snake;
void create_snake(Snake** snake);
Point increase_snake_size(Snake* snake);
void snake_init(Snake* snake);
Point get_head_snake(Snake* snake);
Point get_tail_snake(Snake* snake);

Point* get_arr(Snake* snake);
Point get_head_snake(Snake* snake);
void set_snake_direction(Snake* snake, Direction_type direct);
void move_snake_by_direction(Snake* snake);
bool check_collision(Snake* snake);



