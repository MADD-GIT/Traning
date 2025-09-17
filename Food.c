#include "Point.h"
#include "Food.h"
#include "snake_utils.h"
#include <stdlib.h>
#include <windows.h>

struct Food {
	Point food_location;
};
void create_food(Food** food) {
	*food = (Food*)malloc(sizeof(Food));
}
Point rand_food_location(Food* food) {
	srand(GetTickCount());
	int col = SNAKE_UTILS_get_ranged_random(0, 79);
	int row = SNAKE_UTILS_get_ranged_random(0, 23);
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
