/**
 * @file GameBoard.c
 * @brief מודול לוח המשחק
 */
#pragma once
/**
 * @brief מבנה לוח המשחק
 */
typedef struct GameBoard GameBoard;
/**
 * @brief יצירת לוח משחק חדש
 * @param gameboard מצביע שאליו יוקצה דינאמית הלוח משחק החדש
 */
void create_gameboard(GameBoard** gameboard);
/**
 * @brief הגדלת הניקוד של המשחק בהתאם לשווי האוכל
 * @param gameboard לוח המשחק
 */
void increase_score(GameBoard* gameboard);
/**
 * @brief זיהוי הקלט שהמשתמש הזין והמרתו לערך ה ENUM:direction
 * @param gameboard לוח המשחק
 */
void User_input_recognition(GameBoard* gameboard, char input);
/**
 * @brief אתחול המשחק לפני התחלתו
 * @param gameboard לוח המשחק
 */
void init_game(GameBoard* gameboard);
/**
 * @brief  פונקציית המשחק, איטרטיבית עד הזנת ESC
 * @param gameboard לוח המשחק
 */
void playgame(GameBoard* gameboard);
/**
 * @brief שחרור כל ההקצאות הדינאמיות של המשחק
 * @param gameboard\ לוח המשחק
 */
void free_gameborad(GameBoard* gameboard);
