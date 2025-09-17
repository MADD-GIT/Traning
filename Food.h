#include <stdbool.h>
#include "Point.h"
#pragma once
typedef struct Food Food;
Point rand_food_location(Food* food);
void create_food(Food** food);
bool check_food_hunt(Food* food, Point snake_head);
Point get_food_location(Food* food);


