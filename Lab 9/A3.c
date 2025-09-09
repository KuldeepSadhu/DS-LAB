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
    int sum=0;
    for(int i = 0; i < n; i++) {
        sum += *(ptr + i);
    }
    printf("Sum of the elements: %d\n", sum);
}    