#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

struct Student findTop(struct Student s[], int n)
{
    int i, top = 0;

    for(i = 1; i < n; i++)
    {
        if(s[i].marks > s[top].marks)
            top = i;
    }

    return s[top];
}

int main()
{
    struct Student s[5], topStudent;
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("Enter name, roll number and marks for student %d: ", i + 1);
        scanf("%s %d %f", s[i].name, &s[i].roll_no, &s[i].marks);
    }

    topStudent = findTop(s, 5);

    printf("\nTop Student:\n");
    printf("Name: %s\n", topStudent.name);
    printf("Roll No: %d\n", topStudent.roll_no);
    printf("Marks: %.2f", topStudent.marks);

    return 0;
}
