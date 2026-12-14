#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct player{
    //TODO
} player;

float predict(player *A, player *B) {
    //TODO
}

int update(player *A, player *B, player *C, int result_game1, int result_game2) {
    //TODO
}

void print_ratings(player *A, player *B, player *C, player *D) {
    //TODO
}

void apply_update(player *A, player *B, player *C, player *D, int dA, int dB, int dC, int dD) {
    //TODO
}

int main(void) {
    player A = {"Jonas Alker", 1617, 28, 22};
    player B = {"Timo Boll", 1803, 405, 44};
    player C = {"Thorsten Schröder", 1532, 32, 20};
    player D = {"Werner Herzog", 1670, 26, 62};

    int dA, dB, dC, dD;

    printf("\nRatings before Tournament:\n");
    print_ratings(&A, &B, &C, &D);

    dA = update(&A, &B, &C, 0, 1);
    dB = update(&B, &A, &D, 1, 1);
    dC = update(&C, &D, &A, 1, 0);
    dD = update(&D, &C, &B, 0, 0);

    apply_update(&A, &B, &C, &D, dA, dB, dC, dD);
    printf("\nRatings after Day 1:\n");
    print_ratings(&A, &B, &C, &D);

    dA = update(&A, &D, &C, 1, 0);
    dB = update(&B, &C, &D, 1, 0);
    dC = update(&C, &B, &A, 0, 1);
    dD = update(&D, &A, &B, 0, 1);

    apply_update(&A, &B, &C, &D, dA, dB, dC, dD);
    printf("\nRatings after Day 2:\n");
    print_ratings(&A, &B, &C, &D);

    dA = update(&A, &D, &B, 1, 0);
    dB = update(&B, &C, &A, 0, 1);
    dC = update(&C, &B, &D, 1, 1);
    dD = update(&D, &A, &C, 0, 0);

    apply_update(&A, &B, &C, &D, dA, dB, dC, dD);
    printf("\nRatings after Tournament:\n");
    print_ratings(&A, &B, &C, &D);

    return 0;
}
