#include <stdio.h>
#include <stdlib.h>
void main (){
    int n,sum=0;
    printf ("enter a n:");
    scanf ("%d\n",&n);
    int *arr=(int * )malloc (n*sizeof(int));
    for (int i=0;i<n;i++){
        printf("enter a arr eliment:");
        scanf ("%d\n",(arr+i));
        sum+= *(arr+i);
      }
       printf ("%d\n",sum);

}