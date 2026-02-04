//Program-2  Program to Demonstrate Nested Structures
#include <stdio.h>
typedef struct
{
    int id;
    char name[20];
} Student;

int main()
{
    Student s = {101, "PRAV"};
    printf("ID: %d, Name: %s", s.id, s.name);
    return 0;
}

RESULT
ID: 101, Name: PRAV
