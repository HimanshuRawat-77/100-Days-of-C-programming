#include <stdio.h>
int main()
{
    int nums[100], n, i;
    int total = 0, left = 0, pivot = -1;

    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter array: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
        total = total + nums[i];
    }

    for(i = 0; i < n; i++)
    {
        if(left == total - left - nums[i])
        {
            pivot = i;
            break;
        }
        left = left + nums[i];
    }

    printf("%d", pivot);
    return 0;
}
