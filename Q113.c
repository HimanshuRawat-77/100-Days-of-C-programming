#include <stdio.h>
int main()
{
    int arr[100], n, k, i, j, temp;

    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter array: ");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter k: ");
    scanf("%d", &k);

    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(arr[i] > arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    if(k >= 1 && k <= n)
        printf("%d", arr[k - 1]);
    else
        printf("Invalid k");

    return 0;
}
