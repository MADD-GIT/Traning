/**
 * @file Food.c
 * @brief מודול אוכל
 */
#include <stdbool.h>
#include "Point.h"
#pragma once
 /**
  * @brief מבנה אוכל הנחש
  */
typedef struct Food Food;
/**
 * @brief הגרלת מיקום לאוכל על לוח המשחק
 * @param food האוכל
 * @return הנקוב שהגורלה למיקום האוכל על לוח המשחק
 */
Point rand_food_location(Food* food);
/**
 * @brief יצירת אוכל חדש דינאמית
 * @param food האוכל
 */
void create_food(Food** food);
/**
 * @brief בדיקה האם הנחש הצליח לאכול את האוכל
 * @param food האוכל
 * @return האם הנחש בלע את האוכל או לא
 */
bool check_food_hunt(Food* food, Point snake_head);
/**
 * @brief פונקציית Get למיקום האוכל
 * @param food האוכל
 * @return מיקום האוכל על גבי לוח המשחק
 */
Point get_food_location(Food* food);
/**
 * @brief שחרור האוכל שהוקצה דינאמית
 * @param food האוכל
 */
void free_food(Food* food);


