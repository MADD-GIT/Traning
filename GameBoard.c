#include "GameBoard.h"
#include "Snake.h"
#include "Food.h"
#include<stdlib.h>
#include"snake_utils.h"
#include "Display.h"
#include "Point.h"
struct GameBoard {
	int score;
	Snake* snake;
	Food* food;
	char user_input;

};
void create_gameboard(GameBoard** gameboard) {
	*gameboard = (GameBoard*)malloc(sizeof(GameBoard));
	create_snake(&((*gameboard)->snake));
	create_food(&((*gameboard)->food));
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
void playing_loop(GameBoard* gameboard){
	char rem = 0;
	do {
		Point p_tail = get_tail_snake(gameboard->snake);
		move_snake_by_direction(gameboard->snake);
		Point p = get_head_snake(gameboard->snake);

		SNAKE_UTILS_sleep_milliseconds(300);
		erase_tail_print_head_snake(p, p_tail);

		if (check_collision(gameboard->snake))
		{
			gameover_screen(gameboard->score);
			exit(0);
		}

		if (check_food_hunt(gameboard->food, p))
		{
			increase_score(gameboard);
			Point food_point = rand_food_location(gameboard->food);
			Point link_point = increase_snake_size(gameboard->snake);
			score_and_food_print(gameboard->score, food_point);
			Adding_link_to_snake(link_point);

		}
		rem = SNAKE_UTILS_get_last_pressed_key();

	} while (rem== gameboard->user_input);
	gameboard->user_input = rem;
}

void playgame(GameBoard* gameboard) {
	char input = 0;
	Point food_point = rand_food_location(gameboard->food);
	game_screen(&food_point);
	while (gameboard->user_input != 27)
	{
		playing_loop(gameboard);
		//gameboard->user_input = SNAKE_UTILS_get_last_pressed_key();
		User_input_recognition(gameboard, gameboard->user_input);
	}
	gameover_screen(gameboard->score);
	exit(0);

}




