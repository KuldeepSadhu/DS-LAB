#include<stdio.h>
#include<stdlib.h>
void main(){
    //array usig pointer
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    int arr[n], *ptr=arr;
    for(int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", ptr + i);
    }
    
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(*(ptr + j) > *(ptr + j + 1)) {
                int temp = *(ptr + j);
                *(ptr + j) = *(ptr + j + 1);
                *(ptr + j + 1) = temp;
            }
        }
    }
    printf("Sorted array: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));
    }
}    