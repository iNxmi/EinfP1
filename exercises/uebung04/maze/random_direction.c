/* Zufällige Richtungswahl zum vierten Aufgabenblatt: Konstruktion eines Labyrinths
 * Einfuehrung in die Programmierung I, TU Darmstadt, Wintersemester 26/27
 */

#include "random_direction.h"

#include <stdlib.h>

int random_direction(const int directions[ANZAHL_RICHTUNGEN]) {
    int valid[ANZAHL_RICHTUNGEN] = {0};
    int anzahl_gueltig = 0;
    for (int i = 0; i < ANZAHL_RICHTUNGEN; i++) {
        if (directions[i] == 1) {
            valid[anzahl_gueltig] = i;
            anzahl_gueltig++;
        }
    }

    if (anzahl_gueltig == 0) {
        return -1;
    }
    return valid[rand() % anzahl_gueltig];
}
