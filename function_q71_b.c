
#include <stdio.h>

struct student
{
    int roll;
    char name[20];
    int marks;
};

void display(struct student s[])
{
    int i;

    printf("\nStudents scoring more than 500:\n");

    for(i = 0; i < 10; i++)
    {
        if(s[i].marks > 500)
        {
            printf("\nRoll No: %d", s[i].roll);
            printf("\nName: %s", s[i].name);
            printf("\nMarks: %d\n", s[i].marks);
        }
    }
}

int main()
{
    struct student s[10];
    int i;

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter roll no, name and marks of student %d:\n", i+1);
        scanf("%d %s %d", &s[i].roll, s[i].name, &s[i].marks);
    }

    display(s);

    return 0;
}
