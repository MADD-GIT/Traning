/**
 * @file Snake.c
 * @brief מודול הנחש
 */
#pragma once
#pragma once
#include "Point.h"
#include <stdbool.h>

typedef enum Direction_type
{
	up,
	down,
	right,
	left
}Direction_type;
/**
 * @brief מבנה הנחש
 */
typedef struct Snake Snake;
/**
 * @brief יצירת נחש חדש דינאמית
 * @param snake הנחש
 */
void create_snake(Snake** snake);
/**
 * @brief הגדלת הנחש, הוספת חוליה למערך החוליות של הנחש בהתאם לכיוון הנוכחי של הראש
 * @param snake הנחש
 * @return הנקודה של החוליה החדשה שהתווספה לגוף הנחש
 */
Point increase_snake_size(Snake* snake);
/**
 * @brief אתחול הנחש ,גודלו ומיקומו על לוח המשחק
 * @param snake הנחש
 */
void snake_init(Snake* snake);
/**
 * @brief פונקציית Get של נקודת ראש הנחש
 * @param snake הנחש
 * @return נקודת ראש הנחש על לוח המשחק
 */
Point get_head_snake(Snake* snake);/**
 * @brief פונקציית Get של זנב הנחש
 * @param snake הנחש
 * @return נקודת זנב הנחש על לוח המשחק
 */
Point get_tail_snake(Snake* snake);
/**
 * @brief פונקציית Get לקבלת מערך החוליות
 * @param snake הנחש
 * @return arr
 */
Point* get_arr(Snake* snake);
/**
 * @brief עדכון כיוון הראש של הנחש המתקבל
 * @param snake הנחש
 * @param direct הכיוון החדש של הנחש
 */
void set_snake_direction(Snake* snake, Direction_type direct);
/**
 * @brief הזזת גוף הנחש על לוח המשחק על פי הכיוון הנוכחי של ראשו
 * @param snake הנחש
 */
void move_snake_by_direction(Snake* snake);
/**
 * @brief בדיקת התנגשות , אם ראש הנחש התנגש באחת מחוליות גופו
 * @param snake הנחש
 * @return האם הייתה התנגשות או לא
 */

bool check_collision(Snake* snake);
/**
 * @brief שחרור הנחש שהוקצה דינאמית
 * @param snake הנחש
 */
void free_snake(Snake* snake);



