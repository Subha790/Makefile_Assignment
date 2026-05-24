#include <stdio.h>
#include "../include/student.h"

void search_student()
{
    FILE *fp;
    Student s;

    int search_id;
    int found = 0;

    fp = fopen("students.txt", "r");

    if(fp == NULL)
    {
        printf("No Records Found\n");
        return;
    }

    printf("Enter Student ID: ");
    scanf("%d", &search_id);

    while(fscanf(fp,
          "%d %s %f",
          &s.id,
          s.name,
          &s.marks) != EOF)
    {
        if(s.id == search_id)
        {
            printf("\nStudent Found\n");

            printf("ID : %d\n", s.id);
            printf("Name : %s\n", s.name);
            printf("Marks : %.2f\n", s.marks);

            found = 1;
        }
    }

    if(found == 0)
    {
        printf("Student Not Found\n");
    }

    fclose(fp);
}
