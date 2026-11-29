#include <stdio.h>
int main()
{
    int nums[100], seen[1000] = {0};
    int n, i, repeated = -1;

    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter array: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);

        if(nums[i] >= 0 && nums[i] < 1000)
        {
            if(seen[nums[i]] == 1 && repeated == -1)
                repeated = nums[i];

            seen[nums[i]] = 1;
        }
    }

    printf("%d", repeated);
    return 0;
}
