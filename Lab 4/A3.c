#include <stdio.h>
void main(){
    int n;
    printf("Enter size of array :");
    scanf("%d", &n);
    int arr[n+1],i;
    for ( i = 0; i < n-1; i++){
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    int num , pos;
    printf("Enter the number to be inserted: ");
    scanf("%d", &num);
    for(i=0; i<n; i++){
        if(arr[i] > num){
            pos = i;
            break;
        }
    }
    for(i=n; i>pos; i--){
        arr[i] = arr[i-1];
    }
    arr[pos] = num;
    for(i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
}    