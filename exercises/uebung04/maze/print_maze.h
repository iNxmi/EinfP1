/* Ausgabe des Labyrinths zum vierten Aufgabenblatt
 * Einfuehrung in die Programmierung I, TU Darmstadt, Wintersemester 26/27
 */

#ifndef PRINT_MAZE_H
#define PRINT_MAZE_H

/* Gibt eine Matrix der Hoehe height (2*m + 1) und Breite width (2*n + 1) mit den in config.h
 * festgelegten Zeichen und Farben aus.
 */
void print_maze(char *const *maze, int height, int width);

#endif
