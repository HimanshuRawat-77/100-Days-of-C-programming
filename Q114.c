#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    int i, j, k, repeat, length, maxLength = 0;

    printf("Enter string: ");
    scanf("%s", s);

    for(i = 0; s[i] != '\0'; i++)
    {
        for(j = i; s[j] != '\0'; j++)
        {
            repeat = 0;

            for(k = i; k < j; k++)
            {
                if(s[k] == s[j])
                {
                    repeat = 1;
                    break;
                }
            }

            if(repeat == 1)
                break;

            length = j - i + 1;
            if(length > maxLength)
                maxLength = length;
        }
    }

    printf("%d", maxLength);
    return 0;
}
