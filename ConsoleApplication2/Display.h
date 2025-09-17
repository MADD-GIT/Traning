/**
 * @file Display.h.c
 * @brief מודול הצגת מסך
 */
#include"Food.h"
#include"Point.h"
 /**
  * @brief הצגת מסך פסילה למשתמש וניקוד סופי
  * @param score ניקוד המשתמש
  */
void gameover_screen(int score);
/**
  * @brief הצגת ראשונית של המסך בתחילת המשחק
  * @param food האוכל,כדי להציג אותו למסך
  */
void game_screen(Food* food);
/**
  * @brief הדפסת החוליה החדשה שנוספה לגוף הנחש לאחר אכילת האוכל
  * @param score מיקום החוליה החדשה כדי להדפיה למסך
  */
void Adding_link_to_snake(Point link);
/**
  * @brief עדכון הניקוד והדפסת האוכל במיקום החדש
  * @param score ניקוד מעודכן של המשתמש
  * @param food מיקום חדש לאוכל
  */
void score_and_food_print(int score, Point food);
/**
  * @brief עדכון המסך בתזוזת הנחש
  * @param haed_snake מיקום ראש הנחש 
  * @param tail_snake מיקום זנב הנחש
  */
void erase_tail_print_head_snake(Point haed_snake, Point tail_snake);

