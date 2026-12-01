#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "print_maze.h"
#include "random_direction.h"

/* Wählt mit random_direction() zufällig eine Richtung zu einer noch unbesuchten Nachbarzelle,
*  überprüft ob die Zelle besuchbar ist oder WAND.
*  Falls besuchbarer Nachbar existiert: Wechsel zur Nachbarzelle und rekursiver Aufruf von dfs_maze.
*  Falls keine besuchbare/unbesuchter existiert: Kehre solange zu einem der vorherigen Punkt zurück
*   bis zu einem Punkte in dem besuchbarer Nachbar existiert (Backtracking)
*  oder alle Funktionsaufrufe wieder beendet wurden.
 */
void dfs_maze(char **mat, int rows, int cols, int x, int y) {
    // TODO
}

// Liest Größe m x n und Startzelle ein. Gibt 0 bei gültiger Eingabe zurück.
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

    // TODO

    return 0;
}
