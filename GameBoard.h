#pragma once
typedef struct GameBoard GameBoard;
void create_gameboard(GameBoard** gameboard);
void increase_score(GameBoard* gameboard);
void User_input_recognition(GameBoard* gameboard, char input);
void init_game(GameBoard* gameboard);
void playgame(GameBoard* gameboard);


