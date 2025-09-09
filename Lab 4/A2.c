#include <stdio.h>
void main()
{
    int n;
    printf("Enter size of array :");
    scanf("%d", &n);
    int arr[n], i;
    for (i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    int num, pos;
    printf("Enter the number to be deleted: ");
    scanf("%d", &num);
    for (i = 0; i < n; i++)
    {
        if (arr[i] == num)
        {
            pos = i;
            break;
        }
    }
    for (i = pos; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    n--;
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}