#include <stdio.h>
int main()
{
    int nums[100], n, i;
    int expectedSum, actualSum = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter array: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
        actualSum = actualSum + nums[i];
    }

    expectedSum = n * (n + 1) / 2;

    printf("%d", expectedSum - actualSum);
    return 0;
}
