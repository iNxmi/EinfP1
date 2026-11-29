#include "mat_mult.h"

void mat_mult(int n, int m, int o, const int A[], const int B[], int C[]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < o; j++) {
            int sum = 0;
            for (int k = 0; k < m; k++) {
                sum += A[i * m + k] * B[k * o + j];
            }
            C[i * o + j] = sum;
        }
    }
}
