#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

void main()
{
    int n;
    printf("Enter A Sizs of Array :\n");
    scanf("%d",&n);
    getchar();
    char str[n][20];
    for (int i=0;i<n;i++){
       printf("\nEnter %d String :",i+1);
       fflush(stdout);
    fgets(str[i],sizeof(str[i]),stdin);
    str[i][strcspn(str[i],"\n")]=0;

   }
   printf("Here Is Entered Strings \n");
   for(int i=0;i<n;i++)
   {
    printf("%s \n",str[i]);
   }
}   