#include <stdio.h>
int main()
{
    int nums[100], answer[100], n, i, j, product;

    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter array: ");
    for(i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    for(i = 0; i < n; i++)
    {
        product = 1;
        for(j = 0; j < n; j++)
        {
            if(i != j)
                product = product * nums[j];
        }
        answer[i] = product;
    }

    printf("[");
    for(i = 0; i < n; i++)
    {
        printf("%d", answer[i]);
        if(i != n - 1)
            printf(",");
    }
    printf("]");

    return 0;
}
