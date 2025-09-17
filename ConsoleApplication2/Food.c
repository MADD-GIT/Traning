
#include "Point.h"
#include "Food.h"
#include "snake_utils.h"
#include <stdlib.h>
#include <windows.h>
#include "Configuration.h"

struct Food {
	Point food_location;/**< מיקום האוכל על גבי לוח המשחק */
};

void create_food(Food** food) {
	*food = (Food*)malloc(sizeof(Food));
}

Point rand_food_location(Food* food) {
	srand(GetTickCount());
	int col = SNAKE_UTILS_get_ranged_random(0,screen_width-1);
	int row = SNAKE_UTILS_get_ranged_random(1,screen_height-1);
	food->food_location.x = col;
	food->food_location.y = row;
	Point p;
	p.x = col;
	p.y = row;
	return p;
}

bool check_food_hunt(Food* food, Point snake_head)
{
	if (food->food_location.x == snake_head.x && food->food_location.y == snake_head.y)
		return true;
	return false;
}

Point get_food_location(Food* food)
{
	Point point;
	point.x = (food->food_location).x;
	point.y = (food->food_location).y;
	return point;

}

void free_food(Food* food) {
	free(food);
}
