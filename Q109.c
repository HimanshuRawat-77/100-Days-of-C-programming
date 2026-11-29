#include <stdio.h>
int main()
{
    int arr[100], n, k, i, j;
    int sum, maxSum;

    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter array: ");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter k: ");
    scanf("%d", &k);

    if(k <= 0 || k > n)
    {
        printf("Invalid k");
        return 0;
    }

    for(i = 0; i <= n - k; i++)
    {
        sum = 0;
        for(j = i; j < i + k; j++)
            sum = sum + arr[j];

        if(i == 0 || sum > maxSum)
            maxSum = sum;
    }

    printf("%d", maxSum);
    return 0;
}
