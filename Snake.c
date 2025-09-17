
#include "Snake.h"
#include <stdlib.h>
struct Snake {
	Direction_type direction;
	int size;
	Point arr[500];
};
void create_snake(Snake** snake) {
	*snake = (Snake*)malloc(sizeof(Snake));
}
Point increase_snake_size(Snake* snake) {
	for (int i = snake->size; i >0; i--)
	{
		(snake->arr)[i].x = (snake->arr)[i - 1].x;
		(snake->arr)[i].y = (snake->arr)[i - 1].y;
	}
	snake->size += 1;
	if (snake->size > 500)
		return;
	switch (snake->direction)
	{
	case up:
	{
		(snake->arr)[0].x = (snake->arr)[1].x;
		(snake->arr)[0].y = (snake->arr)[1].y + 1;
		break;
	}
	case down:
	{
		(snake->arr)[0].x = (snake->arr)[1].x;
		(snake->arr)[0].y = (snake->arr)[1].y - 1;
		break;

	}
	case left:
	{
		(snake->arr)[0].x = (snake->arr)[1] .x- 1;
		(snake->arr)[0].y = (snake->arr)[1].y;
		break;

	}
	case right:
	{
		(snake->arr)[0].x = (snake->arr)[1].x + 1;
		(snake->arr)[0].y = (snake->arr)[1].y;
		break;
	}
	}
	Point p;
	p.x = (snake->arr)[0].x;
	p.y = (snake->arr)[0].y;
	return p;

}
void snake_init(Snake* snake) {
	snake->size = 3;
	snake->direction = right;
	(snake->arr)[0].y = 12;
	(snake->arr)[1].y = 12;
	(snake->arr)[2].y = 12;
	(snake->arr)[0].x = 39;
	(snake->arr)[1].x = 40;
	(snake->arr)[2].x = 41;
}

Point* get_arr(Snake* snake) {
	return snake->arr;
}
void set_snake_direction(Snake* snake, Direction_type direct) {
	snake->direction = direct;
}
void move_snake_by_direction(Snake* snake) {
	for (int i = 0; i < snake->size - 1; i++)
	{
		(snake->arr)[i].x = (snake->arr)[i + 1].x;
		(snake->arr)[i].y = (snake->arr)[i + 1].y;
	}
	switch (snake->direction)
	{
	case up:
	{
		(snake->arr)[snake->size - 1].x = (snake->arr)[snake->size - 2].x;
		(snake->arr)[snake->size - 1].y = (((snake->arr)[snake->size - 2].y - 1) + 23) % 23;
		break;
	}
	case down:
	{
		(snake->arr)[snake->size - 1].x = (snake->arr)[snake->size - 2].x;
		(snake->arr)[snake->size - 1].y = ((snake->arr)[snake->size - 2].y + 1) % 23;
		break;
	}
	case right:
	{
		(snake->arr)[snake->size - 1].x = ((snake->arr)[snake->size - 2].x + 1) % 80;
		(snake->arr)[snake->size - 1].y = (snake->arr)[snake->size - 2].y;
		break;

	}
	case left:
	{
		(snake->arr)[snake->size - 1].x = (((snake->arr)[snake->size - 2].x - 1) + 80) % 80;
		(snake->arr)[snake->size - 1].y = (snake->arr)[snake->size - 2].y;
		break;
	}
	}
}
bool check_collision(Snake* snake) {
	for (int i = 0; i < snake->size - 2; i++)
	{
		if (abs((snake->arr)[i].x - (snake->arr)[snake->size - 1].x) + abs((snake->arr)[i].y - (snake->arr)[snake->size - 1].y) == 1)
			return true;
		return false;

	}
}
Point get_head_snake(Snake* snake){

	Point p;
	p.x =( snake->arr)[snake->size - 1].x;
	p.y = (snake->arr)[snake->size - 1].y;
	return p;
}
Point get_tail_snake(Snake* snake) {
	Point p;
	p.x = (snake->arr)[0].x;
	p.y = (snake->arr)[0].y;
	return p;
}
