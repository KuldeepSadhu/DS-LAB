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
    //largest element
    int largest = *ptr;
    for(int i = 1; i < n; i++) {
        if(*(ptr + i) > largest) {
            largest = *(ptr + i);
        }
    }
    printf("Largest element: %d\n", largest);
}    