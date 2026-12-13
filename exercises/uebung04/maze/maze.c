#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "print_maze.h"
#include "random_direction.h"

#define FELD_WEG   '0'
#define FELD_WAND  '1'
#define FELD_START '2'

enum {
    ZELLEN_ABSTAND = 2,
    KEINE_RICHTUNG = -1
};

void dfs_maze(char **mat, int rows, int cols, int x, int y) {
    const int SCHRITT_X[ANZAHL_RICHTUNGEN] = { 0, 1, 0, -1 };
    const int SCHRITT_Y[ANZAHL_RICHTUNGEN] = { -1, 0, 1, 0 };

    mat[y][x] = FELD_WEG;

    while (1) {
        int richtungen[ANZAHL_RICHTUNGEN] = {0};
        for (int i = 0; i < ANZAHL_RICHTUNGEN; i++) {
            int nachbar_x = x + ZELLEN_ABSTAND * SCHRITT_X[i];
            int nachbar_y = y + ZELLEN_ABSTAND * SCHRITT_Y[i];
            if (nachbar_x > 0 && nachbar_x < cols && nachbar_y > 0 && nachbar_y < rows
                && mat[nachbar_y][nachbar_x] == FELD_WAND) {
                richtungen[i] = 1;
            }
        }

        int richtung = random_direction(richtungen);
        if (richtung == KEINE_RICHTUNG) {
            return;
        }

        mat[y + SCHRITT_Y[richtung]][x + SCHRITT_X[richtung]] = FELD_WEG;
        dfs_maze(mat, rows, cols, x + ZELLEN_ABSTAND * SCHRITT_X[richtung],
                 y + ZELLEN_ABSTAND * SCHRITT_Y[richtung]);
    }
}

int read_input(int *m, int *n, int *start_zeile, int *start_spalte) {
    printf("Geben Sie die Größe m n des Labyrinths und die Startzelle (Zeile Spalte) "
           "zwischen (0,0) und (m-1,n-1) ein:\n");
    if (scanf("%d %d %d %d", m, n, start_zeile, start_spalte) != 4) {
        return 1;
    }
    if (*m <= 0 || *n <= 0 || *start_zeile < 0 || *start_zeile >= *m
        || *start_spalte < 0 || *start_spalte >= *n) {
        return 1;
    }
    return 0;
}

void labyrinth_freigeben(char **maze, int anzahl_zeilen) {
    for (int i = 0; i < anzahl_zeilen; i++) {
        free(maze[i]);
    }
    free(maze);
}

char **labyrinth_erstellen(int rows, int cols) {
    char **maze = malloc(rows * sizeof(*maze));
    if (maze == NULL) {
        return NULL;
    }
    for (int i = 0; i < rows; i++) {
        maze[i] = malloc(cols * sizeof(*maze[i]));
        if (maze[i] == NULL) {
            labyrinth_freigeben(maze, i);
            return NULL;
        }
        for (int j = 0; j < cols; j++) {
            maze[i][j] = FELD_WAND;
        }
    }
    return maze;
}

void eingaenge_setzen(char **maze, int rows, int cols) {
    maze[0][1] = FELD_WEG;
    maze[rows - 1][cols - 2] = FELD_WEG;
}

int main(void) {
    srand(time(0));

    int m = 0;
    int n = 0;
    int start_zeile = 0;
    int start_spalte = 0;
    if (read_input(&m, &n, &start_zeile, &start_spalte) != 0) {
        printf("Ungültige Eingabe.\n");
        return 1;
    }

    // Zelle (i, j) liegt im erweiterten Array an Position [2i+1][2j+1].
    int rows = 2 * m + 1;
    int cols = 2 * n + 1;

    int start_y = 2 * start_zeile+ 1;
    int start_x = 2 * start_spalte + 1;

    char **maze = labyrinth_erstellen(rows, cols);
    if (maze == NULL) {
        printf("Speicher konnte nicht allokiert werden.\n");
        return 1;
    }

    dfs_maze(maze, rows, cols, start_x, start_y);
    eingaenge_setzen(maze, rows, cols);
    maze[start_y][start_x] = FELD_START;

    print_maze(maze, rows, cols);
    labyrinth_freigeben(maze, rows);

    return 0;
}
