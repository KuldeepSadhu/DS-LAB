#include<stdio.h>
#include<stdlib.h>
void main(){
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    int arr[n], *ptr=arr;
    for(int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", ptr + i);
    }
    printf("You entered:\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));
    }
    printf("\n");
}