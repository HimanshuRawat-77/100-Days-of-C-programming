#include <stdio.h>
int main()
{
    FILE *input, *output;
    int ch;

    input = fopen("input.txt", "r");
    output = fopen("output.txt", "w");

    if(input == NULL || output == NULL)
    {
        printf("File error");
        return 0;
    }

    while((ch = fgetc(input)) != EOF)
    {
        if(ch >= 'a' && ch <= 'z')
            ch = ch - 32;

        fputc(ch, output);
    }

    fclose(input);
    fclose(output);

    printf("Converted text written to output.txt");
    return 0;
}
