#include "Display.h"
#include<stdio.h>
#include<stdlib.h>
#include "snake_utils.h"
#include"Food.h"
#include"Point.h"

void gameover_screen(int score) {
	system("cls");
	printf("GameOver\nYour score: %d\n", score);
}
void game_screen(Food* food) {
	SNAKE_UTILS_go_to_xy(0, 39);
	printf("0");
	SNAKE_UTILS_go_to_xy(12, 39);
	printf("*");
	SNAKE_UTILS_go_to_xy(12, 40);
	printf("*");
	SNAKE_UTILS_go_to_xy(12, 41);
	printf("*");
	Point p = get_food_location(food);
	SNAKE_UTILS_go_to_xy(p.x, p.y);
	printf("$");
}
void Adding_link_to_snake(Point link) {
	SNAKE_UTILS_go_to_xy(link.x, link.y);
	printf("*");
}
void score_and_food_print(int score, Point food) {
	SNAKE_UTILS_go_to_xy(0, 39);
	printf("%d",score);
	SNAKE_UTILS_go_to_xy(food.x, food.y);
	printf("$");
}
void erase_tail_print_head_snake(Point haed_snake, Point tail_snake) {
	SNAKE_UTILS_go_to_xy(haed_snake.x, haed_snake.y);
	printf("*");
	SNAKE_UTILS_go_to_xy(tail_snake.x, tail_snake.y);
	printf(" ");
}