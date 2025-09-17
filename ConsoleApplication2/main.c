/**
 * @file main.c
 */
#include "GameBoard.h"
#include <stdio.h>
int main()
{
	GameBoard* gameboard;
	create_gameboard(&gameboard);
	init_game(gameboard);
	playgame(gameboard);

}
