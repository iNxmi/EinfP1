/*
 * Datei: colored.c
 * Autor: Veranstaltungsteam EinfProg I, WiSe 26/27
 *
 * Implementation von Funktionen zur Farbwahl im Terminal nach ANSI-Escape-Codes.
 */

#include "colored.h"
#include <stdio.h>


/* Gibt den übergebenen Code als CSI SGR Code aus:
 * \033 - ESC (oktal, ASCII)
 * [    - CSI (Control Sequence Introducer)
 * %d   - Parameter für SGR
 * m    - SGR (Select Graphic Rendition)
 */
static void select_color(int code) {
    printf("\033[%dm", code);
}

void select_text_color(int color) {
    if ((color > C_MAX || color < C_MIN) && color != C_DEFAULT)  {
        return;
    }
    select_color(color + C_OFFSET_TEXT);
}

void select_background_color(int color) {
    if ((color > C_MAX || color < C_MIN) && color != C_DEFAULT) {
        return;
    }
    select_color(color + C_OFFSET_BG);
}

void select_colors(int text, int background) {
    if ((text > C_MAX || text < C_MIN) || (background   > C_MAX || background  < C_MIN)) {
        return;
    }
    select_text_color(text);
    select_background_color(background);
}

void reset_color(void) {
    select_color(C_RESET);
}
