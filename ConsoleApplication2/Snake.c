
#include "Snake.h"
#include <stdlib.h>
#include "Configuration.h"

struct Snake {
	Direction_type direction;/**< כיוון נוכחי של ראש הנחש */
	int size;/**< מספר חוליות הנחש */
	Point arr[snake_max_size];/**< מערך נקודות של חוליות הנחש על לוח המשחק */
};

void create_snake(Snake** snake) {
	*snake = (Snake*)malloc(sizeof(Snake));
}

Point increase_snake_size(Snake* snake) {
	for (int i = snake->size; i > snake_tail; i--)
	{
		(snake->arr)[i].x = (snake->arr)[i - 1].x;
		(snake->arr)[i].y = (snake->arr)[i - 1].y;
	}
	snake->size += 1;
	if (snake->size > snake_max_size)
		return;
	switch (snake->direction)
	{
	case up:
	{
		(snake->arr)[snake_tail].x = (snake->arr)[snake_tail+1].x;
		(snake->arr)[snake_tail].y = (snake->arr)[snake_tail+1].y + 1;
		break;
	}
	case down:
	{
		(snake->arr)[snake_tail].x = (snake->arr)[snake_tail+1].x;
		(snake->arr)[snake_tail].y = (snake->arr)[snake_tail+1].y - 1;
		break;

	}
	case left:
	{
		(snake->arr)[snake_tail].x = (snake->arr)[snake_tail+1] .x- 1;
		(snake->arr)[snake_tail].y = (snake->arr)[snake_tail+1].y;
		break;

	}
	case right:
	{
		(snake->arr)[snake_tail].x = (snake->arr)[snake_tail+1].x + 1;
		(snake->arr)[snake_tail].y = (snake->arr)[snake_tail+1].y;
		break;
	}
	}
	Point p;
	p.x = (snake->arr)[snake_tail].x;
	p.y = (snake->arr)[snake_tail].y;
	return p;

}

void snake_init(Snake* snake) {
	snake->size = snake_initial_size;
	snake->direction = right;
	for (int i = 0; i < snake_initial_size; i++)
	{
		(snake->arr)[i].y = screen_height/2;
		(snake->arr)[i].x = (screen_width / 2)-1+i;

	}
	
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
		(snake->arr)[snake->size - 1].y = (((snake->arr)[snake->size - 2].y - 1) + (screen_height-1)) % (screen_height - 1);
		break;
	}
	case down:
	{
		(snake->arr)[snake->size - 1].x = (snake->arr)[snake->size - 2].x;
		(snake->arr)[snake->size - 1].y = ((snake->arr)[snake->size - 2].y + 1) % (screen_height - 1);
		break;
	}
	case right:
	{
		(snake->arr)[snake->size - 1].x = ((snake->arr)[snake->size - 2].x + 1) % screen_width;
		(snake->arr)[snake->size - 1].y = (snake->arr)[snake->size - 2].y;
		break;

	}
	case left:
	{
		(snake->arr)[snake->size - 1].x = (((snake->arr)[snake->size - 2].x - 1) + screen_width) % screen_width;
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
	p.x = (snake->arr)[snake_tail].x;
	p.y = (snake->arr)[snake_tail].y;
	return p;
}

void free_snake(Snake* snake) {
	free(snake);
}