//Program 3b:Program to Access Structure Members Using Pointer to Structure:"
#include <stdio.h>
typedef struct
{
    int id;
    char name[20];
}
Student;
int main() 
{
    Student s = {101, "PRAV"};
    Student *ptr = &s;
  printf("ID: %d\n", ptr->id);
    printf("Name: %s\n", ptr->name);
    return 0;
}

REUSLT
ID: 101
Name: PRAV


=== Code Execution Successful ===