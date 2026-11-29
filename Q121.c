#include <stdio.h>
int main()
{
    FILE *fp;
    char name[100];
    int age;

    fp = fopen("info.txt", "w");

    if(fp == NULL)
    {
        printf("File could not be created");
        return 0;
    }

    printf("Enter name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter age: ");
    scanf("%d", &age);

    fprintf(fp, "Name: %s", name);
    fprintf(fp, "Age: %d\n", age);

    fclose(fp);

    printf("Data successfully saved in info.txt");
    return 0;
}
