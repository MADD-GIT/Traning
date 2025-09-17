#include "GameBoard.h"
#include <stdio.h>
int main()
{
	GameBoard* gameborad;
	create_gameboard(&gameborad);
	init_game(gameborad);
	playgame(gameborad);
}
