#include <stdio.h>
#define n 5
int main() {
    int array[n] = {2, 4, 6, 1, 5};
    printf("Unsorted\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){

        int temp;
            if(array[i]>array[j])
            
            {
                temp=array[i];
                array[i]=array[j];
                array[j]=temp;
            }
        }
    }
    printf("\nSorted\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    return 0;
}