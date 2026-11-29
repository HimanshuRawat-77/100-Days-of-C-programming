#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, j, k, length;

    printf("Enter string: ");
    scanf("%s", str);

    length = strlen(str);

    printf("Substrings are:\n");

    for(i = 0; i < length; i++)
    {
        for(j = i; j < length; j++)
        {
            for(k = i; k <= j; k++)
            {
                printf("%c", str[k]);
            }

            printf("\n");
        }
    }

    return 0;
}
