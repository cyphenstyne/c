#include<stdio.h>
typedef struct studentinfo{
    char name[20];
    int marks;
}student;

int main()
{
    int i;
    student max;
    student students[5];
    for(i = 0; i < 5; i++)
    {
        printf("enter details for student %d\n", i+1);
        printf("name : ");
        scanf("%s", students[i].name);
        printf("marks : ");
        scanf("%d", &students[i].marks);
        printf("\n");
    }
    for(i = 0; i < 5; i++)
    {
        printf("student %d, name : %s, marks : %d\n", i+1, students[i].name, students[i].marks);
    }
    max = students[0];
    for (i = 1; i < 5; i++) 
    {  
        if (students[i].marks > max.marks) 
        {
            max = students[i]; 
        }
    }
    printf("\nstudent with max marks\n");
    printf("name : %s, marks : %d\n", max.name, max.marks);
}