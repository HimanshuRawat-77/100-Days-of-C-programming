#include <stdio.h>
#include <string.h>
int main()
{
    char s[100], t[100];
    int count[26] = {0};
    int i, anagram = 1;

    printf("Enter two strings: ");
    scanf("%s %s", s, t);

    if(strlen(s) != strlen(t))
        anagram = 0;
    else
    {
        for(i = 0; s[i] != '\0'; i++)
        {
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }

        for(i = 0; i < 26; i++)
        {
            if(count[i] != 0)
            {
                anagram = 0;
                break;
            }
        }
    }

    if(anagram == 1)
        printf("Anagram");
    else
        printf("Not Anagram");

    return 0;
}
