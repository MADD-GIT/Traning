#include "Display.h"
#include<stdio.h>
#include<stdlib.h>
#include "snake_utils.h"
#include"Food.h"
#include"Point.h"
#include "Configuration.h"
void gameover_screen(int score) {
	system("cls");
	printf("GameOver\nYour score: %d\n", score);
}
void game_screen(Food* food) {
	SNAKE_UTILS_go_to_xy((screen_width/2)-1, 0);
	printf("0");
	for (int i = 0; i < snake_initial_size; i++)
	{
		int y = screen_height / 2;
	int x = (screen_width / 2) - 1 + i;
	SNAKE_UTILS_go_to_xy(x,y);
	printf("*");

	}
	Point p = get_food_location(food);
	SNAKE_UTILS_go_to_xy(p.x, p.y);
	printf("$");
}
void Adding_link_to_snake(Point link) {
	SNAKE_UTILS_go_to_xy(link.x, link.y);
	printf("*");
}
void score_and_food_print(int score, Point food) {
	SNAKE_UTILS_go_to_xy((screen_width / 2) - 1,0);
	printf("%d", score);
	SNAKE_UTILS_go_to_xy(food.x, food.y);
	printf("$");
}
void erase_tail_print_head_snake(Point haed_snake, Point tail_snake) {
	SNAKE_UTILS_go_to_xy(haed_snake.x, haed_snake.y);
	printf("*");
	SNAKE_UTILS_go_to_xy(tail_snake.x, tail_snake.y);
	printf(" ");
}