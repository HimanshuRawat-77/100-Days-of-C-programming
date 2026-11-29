#include <stdio.h>
int main()
{
    FILE *source, *destination;
    char sourceName[100], destinationName[100];
    int ch;

    printf("Enter source filename: ");
    scanf("%s", sourceName);

    printf("Enter destination filename: ");
    scanf("%s", destinationName);

    source = fopen(sourceName, "r");
    if(source == NULL)
    {
        printf("Source file not found");
        return 0;
    }

    destination = fopen(destinationName, "w");
    if(destination == NULL)
    {
        printf("Destination file could not be created");
        fclose(source);
        return 0;
    }

    while((ch = fgetc(source)) != EOF)
        fputc(ch, destination);

    fclose(source);
    fclose(destination);

    printf("File copied successfully");
    return 0;
}
