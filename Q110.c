#include <stdio.h>
int main()
{
    int arr[100], n, k, i, j, max;

    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter array: ");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter k: ");
    scanf("%d", &k);

    for(i = 0; i <= n - k; i++)
    {
        max = arr[i];
        for(j = i + 1; j < i + k; j++)
        {
            if(arr[j] > max)
                max = arr[j];
        }
        printf("%d ", max);
    }

    return 0;
}
