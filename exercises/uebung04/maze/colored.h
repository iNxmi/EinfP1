/*
 * Datei: colored.h
 *
 * Funktionen zur Farbwahl im Terminal nach ANSI-Escape-Codes.
 * Alle Parameter von https://en.wikipedia.org/wiki/ANSI_escape_code
 */

#ifndef COLORED_H
#define COLORED_H

/* Farb-Definitionen (SGR Parameter) */
#define C_RESET   0
#define C_BLACK   0
#define C_RED     1
#define C_GREEN   2
#define C_YELLOW  3
#define C_BLUE    4
#define C_MAGENTA 5
#define C_CYAN    6
#define C_WHITE   7
#define C_DEFAULT 9

/* Min/Max Werte für einfaches Iterieren */
#define C_MIN     0
#define C_MAX     7

/* Offset Werte für Farbwahl */
#define C_OFFSET_TEXT 30
#define C_OFFSET_BG   40

/* Wählt die Textfarbe, color: C_MIN bis C_MAX oder C_DEFAULT */
void select_text_color(int color);

/* Wählt die Hintergrundfarbe, color: C_MIN bis C_MAX oder C_DEFAULT */
void select_background_color(int color);

/* Wählt Text- und Hintergrundfarbe gleichzeitig, beide zwischen C_MIN und C_MAX */
void select_colors(int text, int background);

/* Stellt die Standardfarben wieder her */
void reset_color(void);

#endif
