#include <stdlib.h>
#include "selectionsort.h"

void selectionsort(int n, int *arr) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min]) {
                min = j;
            }
        }
        if (min != i) {
            int swap = arr[i];
            arr[i] = arr[min];
            arr[min] = swap;
        }
    }
}
