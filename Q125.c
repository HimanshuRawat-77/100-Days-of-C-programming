#include <stdio.h>
int main()
{
    FILE *fp;
    char filename[100], text[200];

    printf("Enter filename: ");
    scanf("%s", filename);
    getchar();

    fp = fopen(filename, "a");

    if(fp == NULL)
    {
        printf("File could not be opened");
        return 0;
    }

    printf("Enter text to append: ");
    fgets(text, sizeof(text), stdin);

    fprintf(fp, "%s", text);

    fclose(fp);

    printf("Text appended successfully");
    return 0;
}
