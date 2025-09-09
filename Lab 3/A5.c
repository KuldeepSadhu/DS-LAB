#include <stdio.h>
void main() {
    int i, size;
    printf("Enter size of array: ");
    scanf("%d", &size);
    int ary[size];
    
    for (i = 0; i < size; i++) {
        printf("Enter any number %d: ", i + 1);
        scanf("%d", &ary[i]);
    }
    for (i = 0; i < size; i++) {
        for (int j = 0; j < i; j++) {
            if (ary[i] == ary[j]) {
                printf("%d\n", ary[i]);
                break;
            }
        }
    }
}