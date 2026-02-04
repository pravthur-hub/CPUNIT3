//1b: Program to Use typedef with Structure
#include <stdio.h>
#include <string.h>
typedef struct 
{
    int rollNumber;
    char name[50];
    float marks;
}
Student;
int main()
{
    Student student1;
    student1.rollNumber = 101;
    strcpy(student1.name, "PRAV");
    student1.marks = 85.5;
    printf("Roll Number: %d\n", student1.rollNumber);
    printf("Name: %s\n", student1.name);
    printf("Marks: %f\n", student1.marks);
    return 0;
}


RESULT
Roll Number: 101
Name: PRAV
Marks: 85.500000


=== Code Execution Succ