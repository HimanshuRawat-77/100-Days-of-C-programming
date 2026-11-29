#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100];
    int count[256] = {0};
    int i, anagram = 1;

    printf("Enter two strings: ");
    scanf("%s %s", str1, str2);

    if(strlen(str1) != strlen(str2))
    {
        anagram = 0;
    }
    else
    {
        for(i = 0; str1[i] != '\0'; i++)
        {
            count[(unsigned char)str1[i]]++;
            count[(unsigned char)str2[i]]--;
        }

        for(i = 0; i < 256; i++)
        {
            if(count[i] != 0)
            {
                anagram = 0;
                break;
            }
        }
    }

    if(anagram == 1)
        printf("Anagrams");
    else
        printf("Not anagrams");

    return 0;
}
