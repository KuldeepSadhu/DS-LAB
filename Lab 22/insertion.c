#include <stdio.h>

#define n 5

int main() {
    int array[n] = {2, 4, 6, 1, 5};
    printf("Unsorted\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }

    // Insertion Sort
    for (int i = 1; i < n; i++) {
        int key = array[i];
        int j = i - 1;
        while (j >= 0 && array[j] > key) {
            array[j + 1] = array[j];
            j--;
        }
        array[j + 1] = key;
    }

    printf("\nSorted\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    }