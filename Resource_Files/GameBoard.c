#include "GameBoard.h"
#include "Snake.h"
#include "Food.h"
#include<stdlib.h>
#include"snake_utils.h"
#include "Display.h"
struct GameBoard {
	int score;
	Snake* snake;
	Food* food;
	char user_input;

};
void create_gameboard(GameBoard* gameboard) {
	gameboard = (*GameBoard)malloc(sizeof(GameBoard));
}
void increase_score(GameBoard* gameboard) {
	gameboard->score += 10;
}
void User_input_recognition(GameBoard* gameboard, char input) {
	switch (input)
	{
	case 'a':
	{
		set_snake_direction(gameboard->snake, left);
		break;
	}
	case 'd':
	{
		set_snake_direction(gameboard->snake, right);
		break;
	}
	case 'w':
	{
		set_snake_direction(gameboard->snake, up);
		break;
	}
	case 's':
	{
		set_snake_direction(gameboard->snake, down);
		break;
	}
	
	}
}
void init_game(GameBoard* gameboard) {
	gameboard->score = 0;
	gameboard->user_input = 0;
	snake_init(gameboard->snake);
	rand_food_location(gameboard->food);
}
void playing_loop(GameBoard* gameboard)
{
	do {
		move_snake_by_direction(gameboard->snake);
		erase_tail_print_head_snake();
		SNAKE_UTILS_sleep_milliseconds(400);
		if (check_collision(gameboard->snake))
		{
			gameover_screen(gameboard->score);
			return;
		}
		Point p = get_head_snakr(snake);

		if (check_food_hunt(food, p))
		{
			increase_score(gameboard);
			Point food_point = rand_food_location(food);
			Point link_point = increase_snake_size(snake);
			score_and_food_print(gameboard->score, food_point);
			Adding_link_to_snake(link_point);

		}

	} while (!SNAKE_UTILS_get_last_pressed_key())
}

void playgame(GameBoard* gameboard) {
	char input = 0;
	while (gameboard->user_input!=27)
	{
		playing_loop(gameboard);
		input = SNAKE_UTILS_get_last_pressed_key();
		User_input_recognition(gameboard, input);
}
}




