#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void main()
{
    int n;
    printf("Enter the size of array:\n");
    scanf("%d", &n);
    getchar(); // 🧹 Clear leftover newline after scanf

    char str[n][20];

    for (int i = 0; i < n; i++) {
        printf("\nEnter string %d: ", i + 1);
        fflush(stdout);  // 🔥 Force printf before input

        fgets(str[i], sizeof(str[i]), stdin);
        str[i][strcspn(str[i], "\n")] = 0; // Remove newline
    }

    printf("\nHere are the entered strings:\n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", str[i]);
    }
}
