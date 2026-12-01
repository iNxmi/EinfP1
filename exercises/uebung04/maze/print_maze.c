/* Ausgabe des Labyrinths zum vierten Aufgabenblatt
 * Einfuehrung in die Programmierung I, TU Darmstadt, Wintersemester 26/27
 */

#include "print_maze.h"

#include <stdio.h>

#include "config.h"

static void print_field(int background, int foreground, const char *symbol) {
    select_background_color(background);
    select_text_color(foreground);
    printf("%s", symbol);
    reset_color();
}

void print_maze(char *const *maze, int height, int width) {
    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            // Die Felder sind als Zeichen '0', '1', ... gespeichert.
            switch (maze[y][x] - '0') {
            case WALL:
                print_field(BG_WALL_COLOR, FG_WALL_COLOR, WALL_SYMBOL);
                break;
            case START:
                print_field(BG_START_COLOR, FG_START_COLOR, START_SYMBOL);
                break;
            case SOL:
                print_field(BG_SOL_COLOR, FG_SOL_COLOR, SOL_SYMBOL);
                break;
            default:
                print_field(BG_PATH_COLOR, FG_PATH_COLOR, PATH_SYMBOL);
                break;
            }
        }
        printf("\n");
    }
}
