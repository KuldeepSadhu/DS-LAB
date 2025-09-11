#include <stdio.h>

// Function to merge two sorted subarrays
void merge(int arr[], int start, int mid, int end) {
    int temp[50];  // Temporary array
    int i = start, j = mid + 1, k = start;
    
    // Compare elements from both halves and merge
    while(i <= mid && j <= end) {
        if(arr[i] <= arr[j])
            temp[k++] = arr[i++];
        else
            temp[k++] = arr[j++];
    }
    
    // Copy remaining elements from first half
    while(i <= mid)
        temp[k++] = arr[i++];
        
    // Copy remaining elements from second half
    while(j <= end)
        temp[k++] = arr[j++];
        
    // Copy back to original array
    for(i = start; i <= end; i++)
        arr[i] = temp[i];
}

// Recursive merge sort function
void mergeSort(int arr[], int start, int end) {
    if(start < end) {
        int mid = (start + end) / 2;
        mergeSort(arr, start, mid);     
        mergeSort(arr, mid + 1, end);   
        merge(arr, start, mid, end);    
    }
}

int main() {
    int a[5] = {38, 27, 43, 3, 9};
    int n = 5;
    
    printf("Before sorting: ");
    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);
        
    mergeSort(a, 0, n-1);
    printf("\nAfter sorting: ");
    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);
        
    return 0;
}