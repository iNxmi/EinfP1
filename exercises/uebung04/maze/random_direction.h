/* Zufällige Richtungswahl zum vierten Aufgabenblatt: Konstruktion eines Labyrinths
 * Einfuehrung in die Programmierung I, TU Darmstadt, Wintersemester 26/27
 */

#ifndef RANDOM_DIRECTION_H
#define RANDOM_DIRECTION_H

#define ANZAHL_RICHTUNGEN 4

/* Eingabe: Ein Array der Länge ANZAHL_RICHTUNGEN mit Einträgen 0 oder 1. Jeder Index steht für
 *          eine der vier Richtungen, 1 bedeutet gültige Richtung, 0 ungültige Richtung.
 * Ausgabe: Ein zufälliger Index, dessen Eintrag 1 ist, oder -1, falls alle Einträge 0 sind.
 */
int random_direction(const int directions[ANZAHL_RICHTUNGEN]);

#endif
