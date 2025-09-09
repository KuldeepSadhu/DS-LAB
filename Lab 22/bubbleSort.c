#include <stdio.h>
#define n 5
int main() {
    int array[n] = {2, 4, 6, 1, 5};
    printf("Unsorted\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    int ex;
    do {
       ex = 0;
        for (int i = 0; i < n - 1; i++) {
            if (array[i] > array[i + 1]) {
                int temp = array[i];
                array[i] = array[i + 1];
                array[i + 1] = temp;
                ex = 1;
            }
        }
    } while (ex);

    
    printf("\nSorted\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    return 0;
}